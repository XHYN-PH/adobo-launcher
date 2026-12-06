package com.xhyn.adobo.launcher

import android.app.Activity
import android.app.Dialog
import android.content.Context
import android.content.Intent
import android.graphics.Color
import android.net.Uri
import android.provider.OpenableColumns
import android.text.Editable
import android.text.TextUtils
import android.text.TextWatcher
import android.view.View
import android.view.ViewGroup
import android.widget.ArrayAdapter
import android.widget.Button
import android.widget.CheckBox
import android.widget.EditText
import android.widget.LinearLayout
import android.widget.ListView
import android.widget.TextView
import android.widget.Toast
import com.github.junrar.Archive
import com.github.junrar.exception.UnsupportedRarV5Exception
import java.io.ByteArrayOutputStream
import java.io.File
import java.io.FileOutputStream
import java.io.RandomAccessFile
import java.nio.ByteBuffer
import java.nio.ByteOrder
import java.util.Locale
import java.util.zip.ZipInputStream
import kotlin.concurrent.thread

/**
 * Native Android Add-on / VPK Manager that parses VPK headers, extracts addon thumbnails,
 * detects asset conflicts across enabled VPKs, supports .vpk / .zip / .rar archives,
 * and edits addonlist.txt asynchronously without triggering Valve's ~30s in-game scan.
 */
object AddonManager {

    const val REQUEST_CODE_IMPORT_VPK = 1004
    private const val VPK_MAGIC = 0x55AA1234

    data class AddonEntry(
        val file: File,
        val fileName: String,
        var enabled: Boolean,
        val title: String,
        val author: String,
        val sizeMb: Double,
        val issue: String?,
        val iconPath: String? = null,
        val assetPaths: Set<String> = emptySet(),
        val conflictingMods: List<String> = emptyList(),
        val conflictPaths: List<String> = emptyList(),
        val category: AddonCategory = AddonCategory.OTHER,
        val survivorTag: String? = null
    )

    private var activeGameDir: String? = null
    private var activeRefresh: (() -> Unit)? = null

    fun show(activity: Activity, gameDir: String) {
        activeGameDir = gameDir
        thread {
            val entries = scanAddons(gameDir, File(activity.cacheDir, "addon_thumbs"))
            val addonListFile = File(gameDir, "left4dead2/addonlist.txt")
            val existingKeys = parseAddonList(addonListFile).keys
            val orphans = existingKeys.count { key ->
                entries.none { it.fileName.equals(key, ignoreCase = true) }
            }
            activity.runOnUiThread {
                presentDialog(activity, gameDir, entries, orphans)
            }
        }
    }

    internal fun importAddonSync(context: Context, gameDir: String, uri: Uri): Pair<List<String>, String?> {
        val addonsDir = File(gameDir, "left4dead2/addons")
        if (!addonsDir.exists()) addonsDir.mkdirs()

        val displayName = queryDisplayName(context, uri) ?: "imported_addon.vpk"
        val lowerName = displayName.lowercase(Locale.ROOT)
        val imported = mutableListOf<String>()
        var errMsg: String? = null

        try {
            when {
                lowerName.endsWith(".zip") -> {
                    context.contentResolver.openInputStream(uri)?.use { rawIn ->
                        ZipInputStream(rawIn).use { zin ->
                            var ze = zin.nextEntry
                            while (ze != null) {
                                if (!ze.isDirectory && ze.name.lowercase(Locale.ROOT).endsWith(".vpk")) {
                                    val baseName = File(ze.name).name
                                    val dst = File(addonsDir, baseName)
                                    FileOutputStream(dst).use { out -> zin.copyTo(out) }
                                    imported += baseName
                                }
                                zin.closeEntry()
                                ze = zin.nextEntry
                            }
                        }
                    } ?: error("Cannot open selected archive stream")
                    if (imported.isEmpty()) errMsg = "No .vpk files found inside $displayName"
                }
                lowerName.endsWith(".rar") -> {
                    val tempRar = File(context.cacheDir, "import_temp_${System.currentTimeMillis()}.rar")
                    try {
                        context.contentResolver.openInputStream(uri)?.use { rawIn ->
                            FileOutputStream(tempRar).use { out -> rawIn.copyTo(out) }
                        } ?: error("Cannot open selected RAR stream")

                        Archive(tempRar).use { archive ->
                            var fh = archive.nextFileHeader()
                            while (fh != null) {
                                val entryName = fh.fileName.orEmpty().replace('\\', '/')
                                if (!fh.isDirectory && entryName.lowercase(Locale.ROOT).endsWith(".vpk")) {
                                    val baseName = File(entryName).name
                                    val dst = File(addonsDir, baseName)
                                    FileOutputStream(dst).use { out ->
                                        archive.extractFile(fh, out)
                                    }
                                    imported += baseName
                                }
                                fh = archive.nextFileHeader()
                            }
                        }
                        if (imported.isEmpty()) errMsg = "No .vpk files found inside $displayName"
                    } catch (_: UnsupportedRarV5Exception) {
                        errMsg = "RAR5 archives are not supported by the built-in extractor; repackage as .zip or RAR4."
                    } finally {
                        tempRar.delete()
                    }
                }
                else -> {
                    val safeName = if (lowerName.endsWith(".vpk")) {
                        displayName
                    } else {
                        "$displayName.vpk"
                    }
                    val dst = File(addonsDir, safeName)
                    context.contentResolver.openInputStream(uri)?.use { input ->
                        FileOutputStream(dst).use { out -> input.copyTo(out) }
                    } ?: error("Cannot open selected VPK file")
                    imported += safeName
                }
            }

            if (imported.isNotEmpty()) {
                val addonListFile = File(gameDir, "left4dead2/addonlist.txt")
                val map = parseAddonList(addonListFile)
                for (name in imported) map[name] = true
                writeAddonList(addonListFile, map)
            }
        } catch (e: Exception) {
            errMsg = e.message ?: "Import failed"
        }
        return imported to errMsg
    }

    fun handleImportResult(activity: Activity, uri: Uri) {
        val gameDir = activeGameDir ?: return
        thread {
            val (imported, errMsg) = importAddonSync(activity, gameDir, uri)
            activity.runOnUiThread {
                if (errMsg != null) {
                    Toast.makeText(activity, errMsg, Toast.LENGTH_LONG).show()
                } else {
                    Toast.makeText(
                        activity,
                        "Imported & enabled ${imported.size} mod(s): ${imported.joinToString()}",
                        Toast.LENGTH_LONG
                    ).show()
                    activeRefresh?.invoke()
                }
            }
        }
    }

    private fun presentDialog(
        activity: Activity,
        gameDir: String,
        allEntries: MutableList<AddonEntry>,
        orphanCount: Int
    ) {
        val root = LinearLayout(activity).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(24, 16, 24, 8)
        }

        val statusView = TextView(activity).apply {
            textSize = 13f
            setTextColor(Color.LTGRAY)
        }
        val searchBox = EditText(activity).apply {
            hint = "Filter mods by name, author, or issue..."
            setHintTextColor(Color.parseColor("#94A3B8"))
            setTextColor(Color.WHITE)
            setBackgroundColor(Color.parseColor("#1E293B"))
            setPadding(16, 12, 16, 12)
            isSingleLine = true
        }
        val btnRow = LinearLayout(activity).apply {
            orientation = LinearLayout.HORIZONTAL
        }

        val filtered = mutableListOf<AddonEntry>().apply { addAll(allEntries) }
        lateinit var adapter: ArrayAdapter<AddonEntry>

        fun updateStatus() {
            val enabledCnt = allEntries.count { it.enabled }
            val issueCnt = allEntries.count { it.issue != null }
            statusView.text = "${allEntries.size} mods ($enabledCnt enabled) • $issueCnt issue(s) • $orphanCount orphan key(s)"
        }

        fun applyFilter(q: String) {
            val needle = q.trim().lowercase(Locale.ROOT)
            filtered.clear()
            for (e in allEntries) {
                if (needle.isEmpty() ||
                    e.fileName.lowercase(Locale.ROOT).contains(needle) ||
                    e.title.lowercase(Locale.ROOT).contains(needle) ||
                    e.author.lowercase(Locale.ROOT).contains(needle) ||
                    (e.issue?.lowercase(Locale.ROOT)?.contains(needle) == true)
                ) {
                    filtered.add(e)
                }
            }
            adapter.notifyDataSetChanged()
        }

        adapter = object : ArrayAdapter<AddonEntry>(activity, 0, filtered) {
            override fun getView(position: Int, convertView: View?, parent: ViewGroup): View {
                val row = (convertView as? LinearLayout) ?: LinearLayout(activity).apply {
                    orientation = LinearLayout.HORIZONTAL
                    setPadding(8, 10, 8, 10)
                    val cb = CheckBox(activity).apply { id = android.R.id.checkbox }
                    val col = LinearLayout(activity).apply {
                        orientation = LinearLayout.VERTICAL
                        setPadding(12, 0, 0, 0)
                        addView(TextView(activity).apply {
                            id = android.R.id.text1
                            textSize = 14f
                            isSingleLine = true
                            ellipsize = TextUtils.TruncateAt.END
                        })
                        addView(TextView(activity).apply {
                            id = android.R.id.text2
                            textSize = 11f
                            isSingleLine = true
                            ellipsize = TextUtils.TruncateAt.END
                        })
                    }
                    addView(cb)
                    addView(col, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
                }
                val item = filtered[position]
                val cb = row.findViewById<CheckBox>(android.R.id.checkbox)
                val t1 = row.findViewById<TextView>(android.R.id.text1)
                val t2 = row.findViewById<TextView>(android.R.id.text2)

                cb.setOnCheckedChangeListener(null)
                cb.isChecked = item.enabled
                t1.text = item.title
                val titleColor = if (item.enabled) Color.WHITE else Color.parseColor("#A8B2C0")
                t1.setTextColor(titleColor)

                val meta = buildString {
                    append(item.fileName)
                    append(" • ").append(String.format(Locale.US, "%.1f MB", item.sizeMb))
                    if (item.author.isNotEmpty()) append(" • ").append(item.author)
                    if (item.issue != null) append(" [").append(item.issue).append("]")
                }
                t2.text = meta
                t2.setTextColor(
                    if (item.issue != null) Color.parseColor("#FFB74D") else Color.parseColor("#CBD5E1")
                )

                val toggleFn = View.OnClickListener {
                    item.enabled = !item.enabled
                    cb.isChecked = item.enabled
                    t1.setTextColor(if (item.enabled) Color.WHITE else Color.parseColor("#A8B2C0"))
                    updateStatus()
                }
                cb.setOnClickListener {
                    item.enabled = cb.isChecked
                    t1.setTextColor(if (item.enabled) Color.WHITE else Color.parseColor("#A8B2C0"))
                    updateStatus()
                }
                row.setOnClickListener(toggleFn)
                return row
            }
        }

        val listView = ListView(activity).apply {
            this.adapter = adapter
        }

        searchBox.addTextChangedListener(object : TextWatcher {
            override fun beforeTextChanged(s: CharSequence?, start: Int, count: Int, after: Int) {}
            override fun onTextChanged(s: CharSequence?, start: Int, before: Int, count: Int) {
                applyFilter(s?.toString() ?: "")
            }
            override fun afterTextChanged(s: Editable?) {}
        })

        fun addActionButton(label: String, onClick: () -> Unit) {
            val b = Button(activity).apply {
                text = label
                textSize = 11f
                setOnClickListener { onClick() }
            }
            btnRow.addView(b, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
        }

        var dlg: Dialog? = null
        activeRefresh = {
            dlg?.dismiss()
            show(activity, gameDir)
        }

        addActionButton("Import .vpk") {
            val intent = Intent(Intent.ACTION_OPEN_DOCUMENT).apply {
                addCategory(Intent.CATEGORY_OPENABLE)
                type = "*/*"
            }
            activity.startActivityForResult(intent, REQUEST_CODE_IMPORT_VPK)
        }
        addActionButton("All ON") {
            for (e in filtered) e.enabled = true
            adapter.notifyDataSetChanged()
            updateStatus()
        }
        addActionButton("All OFF") {
            for (e in filtered) e.enabled = false
            adapter.notifyDataSetChanged()
            updateStatus()
        }

        updateStatus()
        val listHeight = (activity.resources.displayMetrics.heightPixels * 0.40).toInt().coerceAtLeast(360)
        root.addView(statusView)
        root.addView(searchBox)
        root.addView(btnRow)
        root.addView(listView, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, listHeight))

        dlg = M3EDialogHelper.showCustomContent(
            ctx = activity,
            title = "L4D2 Mod Manager",
            contentView = root,
            positiveLabel = "Save & Clean",
            neutralLabel = "Repair Broken",
            negativeLabel = "Close",
            onPositive = {
                val outMap = LinkedHashMap<String, Boolean>()
                for (e in allEntries) outMap[e.fileName] = e.enabled
                writeAddonList(File(gameDir, "left4dead2/addonlist.txt"), outMap)
                Toast.makeText(
                    activity,
                    "Saved addonlist.txt (${allEntries.count { it.enabled }} enabled, orphans cleaned). Restart to remount VPKs.",
                    Toast.LENGTH_LONG
                ).show()
            },
            onNeutral = {
                showRepairSummary(activity, allEntries)
            }
        )
    }

    private fun showRepairSummary(activity: Activity, entries: List<AddonEntry>) {
        val broken = entries.filter { it.issue != null }
        val msg = if (broken.isEmpty()) {
            "All ${entries.size} .vpk files have valid headers and readable addoninfo.txt."
        } else {
            broken.joinToString("\n") { "• ${it.fileName}: ${it.issue}" }
        }
        M3EDialogHelper.showMessage(
            ctx = activity,
            title = "Add-on Diagnostic (${broken.size} issue(s))",
            message = msg,
            positiveLabel = "OK"
        )
    }

    internal fun scanAddons(gameDir: String, thumbCacheDir: File? = null): MutableList<AddonEntry> {
        val addonsDir = File(gameDir, "left4dead2/addons")
        val addonList = parseAddonList(File(gameDir, "left4dead2/addonlist.txt"))
        thumbCacheDir?.mkdirs()
        val files = addonsDir.listFiles { f ->
            f.isFile && f.name.lowercase(Locale.ROOT).endsWith(".vpk") &&
                !f.name.matches(Regex(".*_[0-9]{3}\\.vpk$", RegexOption.IGNORE_CASE))
        }?.sortedBy { it.name.lowercase(Locale.ROOT) } ?: emptyList()

        val raw = ArrayList<AddonEntry>(files.size)
        for (f in files) {
            val enabled = addonList[f.name] ?: addonList.entries.firstOrNull {
                it.key.equals(f.name, ignoreCase = true)
            }?.value ?: false
            val info = inspectVpk(f, thumbCacheDir)
            val resolvedTitle = info.title ?: f.name.removeSuffix(".vpk")
            val (cat, survTag) = classifyAddon(f.name, resolvedTitle, info.assetPaths)
            raw.add(
                AddonEntry(
                    file = f,
                    fileName = f.name,
                    enabled = enabled,
                    title = resolvedTitle,
                    author = info.author ?: "",
                    sizeMb = f.length() / (1024.0 * 1024.0),
                    issue = info.issue,
                    iconPath = info.iconPath,
                    assetPaths = info.assetPaths,
                    category = cat,
                    survivorTag = survTag
                )
            )
        }
        return computeConflicts(raw).toMutableList()
    }

    private fun classifyAddon(
        fileName: String,
        title: String,
        assetPaths: Set<String>
    ): Pair<AddonCategory, String?> {
        fun detectSurvivorTag(text: String): String? {
            val l = text.lowercase(Locale.ROOT)
            return when {
                l.contains("producer") || l.contains("rochelle") -> "Rochelle"
                l.contains("coach") -> "Coach"
                l.contains("mechanic") || l.contains("ellis") -> "Ellis"
                l.contains("gambler") || l.contains("nick") -> "Nick"
                l.contains("namvet") || l.contains("bill") -> "Bill"
                l.contains("teenangst") || l.contains("zoey") -> "Zoey"
                l.contains("biker") || l.contains("francis") -> "Francis"
                l.contains("manager") || l.contains("louis") -> "Louis"
                else -> null
            }
        }

        val joinedPaths = assetPaths.joinToString("\n").lowercase(Locale.ROOT)
        val combinedText = "$fileName $title".lowercase(Locale.ROOT)

        if (assetPaths.any { it.startsWith("maps/") && it.endsWith(".bsp") } ||
            assetPaths.any { it.startsWith("missions/") }) {
            return AddonCategory.CAMPAIGNS to null
        }

        if (joinedPaths.contains("models/survivors/") ||
            joinedPaths.contains("materials/models/survivors/")) {
            val tag = detectSurvivorTag(joinedPaths) ?: detectSurvivorTag(combinedText)
            return AddonCategory.SURVIVORS to tag
        }

        if (joinedPaths.contains("models/infected/") ||
            joinedPaths.contains("materials/models/infected/")) {
            return AddonCategory.INFECTED to null
        }

        val medKeywords = listOf(
            "first_aid", "medkit", "painpills", "pain_pills", "adrenaline",
            "defib", "molotov", "pipebomb", "pipe_bomb", "vomitjar", "bile",
            "upgradepack", "ammo", "meds"
        )
        if (assetPaths.any { p ->
                (p.contains("models/w_models/weapons/w_eq_") || p.contains("models/v_models/v_eq_")) ||
                    medKeywords.any { kw -> p.contains(kw) }
            }) {
            return AddonCategory.MEDICINES to null
        }

        if (joinedPaths.contains("models/weapons/") ||
            joinedPaths.contains("models/v_models/") ||
            joinedPaths.contains("models/w_models/weapons/")) {
            return AddonCategory.WEAPONS to null
        }

        if (assetPaths.isNotEmpty() && assetPaths.all { it.startsWith("sound/") }) {
            return AddonCategory.AUDIO to null
        }

        if (joinedPaths.contains("materials/vgui/") ||
            joinedPaths.contains("scripts/") ||
            joinedPaths.contains("resource/ui/")) {
            return AddonCategory.HUD_SCRIPTS to null
        }

        // Title / filename heuristic fallback when VPK assets use non-standard paths
        detectSurvivorTag(combinedText)?.let { return AddonCategory.SURVIVORS to it }
        if (medKeywords.any { combinedText.contains(it) } ||
            combinedText.contains("medkit") || combinedText.contains("health")) {
            return AddonCategory.MEDICINES to null
        }
        if (listOf("ak47", "m16", "rifle", "shotgun", "pistol", "magnum", "deagle", "katana", "melee", "gun", "sniper", "smg", "weapon", "chainsaw")
                .any { combinedText.contains(it) }) {
            return AddonCategory.WEAPONS to null
        }
        if (listOf("tank", "witch", "hunter", "smoker", "boomer", "charger", "jockey", "spitter", "zombie", "infected")
                .any { combinedText.contains(it) }) {
            return AddonCategory.INFECTED to null
        }
        if (listOf("hud", "crosshair", "font", "menu", "script", "vscript", "bot", "mutation")
                .any { combinedText.contains(it) }) {
            return AddonCategory.HUD_SCRIPTS to null
        }
        if (listOf("sound", "music", "voice", "audio", "sfx")
                .any { combinedText.contains(it) }) {
            return AddonCategory.AUDIO to null
        }
        if (listOf("campaign", "map", "coop", "survival")
                .any { combinedText.contains(it) }) {
            return AddonCategory.CAMPAIGNS to null
        }
        return AddonCategory.OTHER to null
    }

    internal fun computeConflicts(entries: List<AddonEntry>): List<AddonEntry> {
        val enabled = entries.filter { it.enabled && it.assetPaths.isNotEmpty() }
        if (enabled.size < 2) {
            return entries.map {
                if (it.conflictingMods.isEmpty() && it.conflictPaths.isEmpty()) it
                else it.copy(conflictingMods = emptyList(), conflictPaths = emptyList())
            }
        }
        val ownersByPath = HashMap<String, MutableList<AddonEntry>>(1024)
        for (addon in enabled) {
            for (path in addon.assetPaths) {
                ownersByPath.getOrPut(path) { ArrayList(2) }.add(addon)
            }
        }
        return entries.map { addon ->
            if (!addon.enabled || addon.assetPaths.isEmpty()) {
                addon.copy(conflictingMods = emptyList(), conflictPaths = emptyList())
            } else {
                val modNames = LinkedHashSet<String>()
                val paths = ArrayList<String>()
                for (path in addon.assetPaths) {
                    val owners = ownersByPath[path] ?: continue
                    if (owners.size > 1) {
                        if (paths.size < 40) paths += path
                        for (other in owners) {
                            if (other.fileName != addon.fileName) {
                                modNames += other.title.ifBlank { other.fileName }
                            }
                        }
                    }
                }
                addon.copy(
                    conflictingMods = modNames.toList(),
                    conflictPaths = paths
                )
            }
        }
    }

    private data class VpkMeta(
        val title: String?,
        val author: String?,
        val issue: String?,
        val iconPath: String? = null,
        val assetPaths: Set<String> = emptySet()
    )

    private fun readVpkEntryBytes(
        dirFile: File,
        dirRaf: RandomAccessFile,
        headerSize: Int,
        treeSize: Int,
        tree: ByteArray,
        preloadPos: Int,
        preloadBytes: Int,
        archiveIndex: Int,
        entryOffset: Long,
        entryLength: Long,
        maxBytes: Int = 2 * 1024 * 1024
    ): ByteArray {
        val out = ByteArrayOutputStream()
        if (preloadBytes > 0 && preloadPos + preloadBytes <= tree.size) {
            out.write(tree, preloadPos, preloadBytes)
        }
        if (entryLength > 0 && entryLength <= maxBytes) {
            if (archiveIndex == 0x7FFF) {
                val absOff = headerSize.toLong() + treeSize.toLong() + entryOffset
                if (absOff + entryLength <= dirRaf.length()) {
                    val body = ByteArray(entryLength.toInt())
                    dirRaf.seek(absOff)
                    dirRaf.readFully(body)
                    out.write(body)
                }
            } else if (dirFile.name.endsWith("_dir.vpk", ignoreCase = true)) {
                val prefix = dirFile.name.dropLast("_dir.vpk".length)
                val chunkFile = File(dirFile.parentFile, "%s_%03d.vpk".format(prefix, archiveIndex))
                if (chunkFile.isFile && entryOffset + entryLength <= chunkFile.length()) {
                    RandomAccessFile(chunkFile, "r").use { chunkRaf ->
                        val body = ByteArray(entryLength.toInt())
                        chunkRaf.seek(entryOffset)
                        chunkRaf.readFully(body)
                        out.write(body)
                    }
                }
            }
        }
        return out.toByteArray()
    }

    private fun inspectVpk(file: File, thumbCacheDir: File?): VpkMeta {
        return try {
            RandomAccessFile(file, "r").use { raf ->
                if (raf.length() < 12) return VpkMeta(null, null, "File too small")
                val hdr = ByteArray(28)
                val readHdr = raf.read(hdr, 0, minOf(28, raf.length().toInt()))
                if (readHdr < 12) return VpkMeta(null, null, "Truncated header")
                val bb = ByteBuffer.wrap(hdr).order(ByteOrder.LITTLE_ENDIAN)
                val sig = bb.int
                val ver = bb.int
                val treeSize = bb.int
                if (sig != VPK_MAGIC || (ver != 1 && ver != 2)) {
                    return VpkMeta(null, null, "Invalid VPK signature")
                }
                val headerSize = if (ver == 1) 12 else 28
                if (treeSize <= 0 || treeSize > 16 * 1024 * 1024 || headerSize + treeSize > raf.length()) {
                    return VpkMeta(null, null, "Invalid directory tree size")
                }
                val tree = ByteArray(treeSize)
                raf.seek(headerSize.toLong())
                raf.readFully(tree)

                var pos = 0
                fun readZ(): String? {
                    if (pos >= tree.size) return null
                    val start = pos
                    while (pos < tree.size && tree[pos] != 0.toByte()) pos++
                    val s = String(tree, start, pos - start, Charsets.UTF_8)
                    if (pos < tree.size) pos++
                    return s
                }

                var title: String? = null
                var author: String? = null
                var issue: String? = null
                var cachedIconPath: String? = null
                val assetPaths = HashSet<String>(128)

                while (pos < tree.size) {
                    val ext = readZ() ?: break
                    if (ext.isEmpty()) break
                    while (pos < tree.size) {
                        val path = readZ() ?: break
                        if (path.isEmpty()) break
                        while (pos < tree.size) {
                            val name = readZ() ?: break
                            if (name.isEmpty()) break
                            if (pos + 18 > tree.size) {
                                return VpkMeta(title, author, issue, cachedIconPath, assetPaths)
                            }
                            val eb = ByteBuffer.wrap(tree, pos, 18).order(ByteOrder.LITTLE_ENDIAN)
                            eb.int // crc
                            val preloadBytes = eb.short.toInt() and 0xFFFF
                            val archiveIndex = eb.short.toInt() and 0xFFFF
                            val entryOffset = eb.int.toLong() and 0xFFFFFFFFL
                            val entryLength = eb.int.toLong() and 0xFFFFFFFFL
                            pos += 18

                            val trimmedPath = path.trim().trim('/')
                            val isRoot = trimmedPath.isEmpty()
                            val isAddonInfo = isRoot && ext.equals("txt", true) && name.equals("addoninfo", true)
                            val isAddonImage = isRoot && name.equals("addonimage", true) &&
                                (ext.equals("jpg", true) || ext.equals("jpeg", true) || ext.equals("png", true))

                            if (isAddonInfo) {
                                val bytes = readVpkEntryBytes(
                                    file, raf, headerSize, treeSize, tree,
                                    pos, preloadBytes, archiveIndex, entryOffset, entryLength,
                                    maxBytes = 1024 * 1024
                                )
                                val parsed = parseAddonInfoText(bytes)
                                title = parsed.title ?: title
                                author = parsed.author ?: author
                                issue = parsed.issue ?: issue
                            } else if (isAddonImage && thumbCacheDir != null) {
                                val safeKey = "${file.nameWithoutExtension}_${file.length()}.${ext.lowercase(Locale.ROOT)}"
                                val outFile = File(thumbCacheDir, safeKey)
                                if (!outFile.isFile || outFile.length() == 0L) {
                                    val imgBytes = readVpkEntryBytes(
                                        file, raf, headerSize, treeSize, tree,
                                        pos, preloadBytes, archiveIndex, entryOffset, entryLength
                                    )
                                    if (imgBytes.isNotEmpty()) {
                                        runCatching { FileOutputStream(outFile).use { it.write(imgBytes) } }
                                    }
                                }
                                if (outFile.isFile && outFile.length() > 0L) {
                                    cachedIconPath = outFile.absolutePath
                                }
                            } else if (!isRoot || (!name.equals("readme", true) && !name.equals("addonimage", true))) {
                                val relPath = if (isRoot) {
                                    "${name.lowercase(Locale.ROOT)}.${ext.lowercase(Locale.ROOT)}"
                                } else {
                                    "${trimmedPath.lowercase(Locale.ROOT)}/${name.lowercase(Locale.ROOT)}.${ext.lowercase(Locale.ROOT)}"
                                }
                                assetPaths.add(relPath)
                            }
                            pos += preloadBytes
                        }
                    }
                }
                VpkMeta(title, author, issue, cachedIconPath, assetPaths)
            }
        } catch (e: Exception) {
            VpkMeta(null, null, "Read error: ${e.message}")
        }
    }

    private fun parseAddonInfoText(raw: ByteArray): VpkMeta {
        if (raw.isEmpty()) return VpkMeta(null, null, "Empty addoninfo.txt")
        val text = if (raw.size >= 2 && raw[0] == 0xFF.toByte() && raw[1] == 0xFE.toByte()) {
            String(raw, 2, raw.size - 2, Charsets.UTF_16LE)
        } else {
            val utf8 = String(raw, Charsets.UTF_8)
            if (utf8.contains('\uFFFD')) {
                try {
                    String(raw, java.nio.charset.Charset.forName("GB18030"))
                } catch (_: Exception) {
                    utf8
                }
            } else {
                utf8
            }
        }

        // Validate KeyValues brace balance while respecting quotes and // comments.
        var depth = 0
        var inQuote = false
        var i = 0
        var syntaxErr: String? = null
        while (i < text.length) {
            val ch = text[i]
            if (!inQuote && ch == '/' && i + 1 < text.length && text[i + 1] == '/') {
                while (i < text.length && text[i] != '\n') i++
                continue
            }
            if (ch == '"') {
                inQuote = !inQuote
            } else if (!inQuote) {
                if (ch == '{') depth++
                else if (ch == '}') {
                    depth--
                    if (depth < 0) {
                        syntaxErr = "Broken addoninfo.txt syntax (extra '}')"
                        break
                    }
                }
            }
            i++
        }
        if (syntaxErr == null && (inQuote || depth != 0)) {
            syntaxErr = "Broken addoninfo.txt syntax (unclosed quotes/braces)"
        }

        fun extractKey(keyName: String): String? {
            val regex = Regex("(?im)^\\s*\"?$keyName\"?\\s+\"([^\"]*)\"")
            return regex.find(text)?.groupValues?.getOrNull(1)
                ?.replace(Regex("[\\r\\n\\t]+"), " ")
                ?.trim()
                ?.takeIf { it.isNotEmpty() }
        }
        return VpkMeta(extractKey("addontitle"), extractKey("addonauthor"), syntaxErr)
    }

    internal fun parseAddonList(file: File): LinkedHashMap<String, Boolean> {
        val map = LinkedHashMap<String, Boolean>()
        if (!file.exists()) return map
        val regex = Regex("^\\s*\"([^\"]+)\"\\s+\"([01])\"")
        file.forEachLine(Charsets.UTF_8) { line ->
            val m = regex.find(line)
            if (m != null) {
                map[m.groupValues[1]] = (m.groupValues[2] == "1")
            }
        }
        return map
    }

    internal fun writeAddonList(file: File, map: Map<String, Boolean>) {
        file.parentFile?.mkdirs()
        val sb = StringBuilder()
        sb.append("\"AddonList\"\n{\n")
        for ((k, v) in map) {
            sb.append("\t\"").append(k).append("\"\t\t\"").append(if (v) "1" else "0").append("\"\n")
        }
        sb.append("}\n")
        file.writeText(sb.toString(), Charsets.UTF_8)
    }

    private fun queryDisplayName(context: Context, uri: Uri): String? {
        context.contentResolver.query(uri, arrayOf(OpenableColumns.DISPLAY_NAME), null, null, null)?.use { c ->
            if (c.moveToFirst()) {
                val idx = c.getColumnIndex(OpenableColumns.DISPLAY_NAME)
                if (idx >= 0) return c.getString(idx)
            }
        }
        return uri.lastPathSegment
    }
}
