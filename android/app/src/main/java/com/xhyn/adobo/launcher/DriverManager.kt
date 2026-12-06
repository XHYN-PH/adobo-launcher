package com.xhyn.adobo.launcher

import android.content.Context
import android.net.Uri
import android.provider.OpenableColumns
import org.json.JSONArray
import org.json.JSONObject
import java.io.BufferedInputStream
import java.io.File
import java.io.FileInputStream
import java.io.FileOutputStream
import java.net.HttpURLConnection
import java.net.URL
import java.util.Locale
import java.util.zip.ZipInputStream

data class DriverEntry(
    val id: String,
    val name: String,
    val version: String,
    val author: String,
    val description: String,
    val libraryName: String,
    val isBundled: Boolean = false,
    val isSystem: Boolean = false,
    val sizeBytes: Long = 0L,
    val sha256: String = "",
    val verifiedDigest: Boolean = false
)

object DriverManager {
    const val ID_BUNDLED_TURNIP = "bundled_dd_turnip"
    const val ID_SYSTEM_VULKAN = "system_vulkan"
    private const val DRIVERS_DIR = "drivers"
    private const val META_FILE = "adobo_driver.json"

    fun bundledDriver(): DriverEntry = DriverEntry(
        id = ID_BUNDLED_TURNIP,
        name = "DD-Turnip (Bundled)",
        version = "1.0.0",
        author = "DroidDeck / Mesa Turnip",
        description = "Built-in open-source Mesa Turnip Vulkan 1.3+ driver for Adreno 6xx/7xx/8xx GPUs with GPL pipeline support.",
        libraryName = "libvulkan_freedreno.so",
        isBundled = true
    )

    fun systemDriver(): DriverEntry = DriverEntry(
        id = ID_SYSTEM_VULKAN,
        name = "System Vulkan",
        version = "Device OEM",
        author = "Device Vendor",
        description = "Stock Vulkan ICD shipped with Android firmware. Recommended on Mali, Xclipse, PowerVR, or if Turnip has issues.",
        libraryName = "libvulkan.so",
        isSystem = true
    )

    fun driversRoot(context: Context): File = File(context.filesDir, DRIVERS_DIR).apply { mkdirs() }

    fun listDrivers(context: Context): List<DriverEntry> {
        val result = mutableListOf(bundledDriver(), systemDriver())
        val dirs = driversRoot(context).listFiles { f -> f.isDirectory }
            ?.sortedBy { it.name.lowercase(Locale.ROOT) }
            .orEmpty()
        for (dir in dirs) {
            readCustomDriver(dir)?.let { result += it }
        }
        return result
    }

    fun resolveSelection(context: Context, selectedId: String): DriverEntry {
        return when (selectedId) {
            ID_BUNDLED_TURNIP -> bundledDriver()
            ID_SYSTEM_VULKAN -> systemDriver()
            else -> if (selectedId.isNotEmpty() && selectedId != "." && selectedId != ".." &&
                File(selectedId).name == selectedId) {
                readCustomDriver(File(driversRoot(context), selectedId)) ?: bundledDriver()
            } else bundledDriver()
        }
    }

    fun customDriverDir(context: Context, selectedId: String): File? {
        if (selectedId == ID_BUNDLED_TURNIP || selectedId == ID_SYSTEM_VULKAN) return null
        val dir = File(driversRoot(context), selectedId)
        return if (dir.isDirectory && readCustomDriver(dir) != null) dir else null
    }

    private fun readCustomDriver(dir: File): DriverEntry? {
        val metaFile = File(dir, META_FILE)
        var name = dir.name
        var version = "Custom"
        var author = "User Imported"
        var description = "Imported custom Vulkan ICD driver."
        var libName = ""
        var sha256 = ""
        var verifiedDigest = false
        if (metaFile.exists()) {
            runCatching {
                val json = JSONObject(metaFile.readText())
                name = json.optString("name", name).ifBlank { name }
                version = json.optString("version", version).ifBlank { version }
                author = json.optString("author", author).ifBlank { author }
                description = json.optString("description", description).ifBlank { description }
                libName = json.optString("libraryName", "").trim()
                sha256 = json.optString("sha256", "").trim()
                verifiedDigest = json.optBoolean("verifiedDigest", false)
            }
        }
        val soFile = if (libName.isNotEmpty() && File(dir, libName).isFile) {
            File(dir, libName)
        } else {
            dir.listFiles { f -> f.isFile && f.name.endsWith(".so", ignoreCase = true) }?.firstOrNull()
        } ?: return null

        val totalBytes = dir.listFiles()?.filter { it.isFile }?.sumOf { it.length() } ?: soFile.length()
        return DriverEntry(
            id = dir.name,
            name = name,
            version = version,
            author = author,
            description = description,
            libraryName = soFile.name,
            sizeBytes = totalBytes,
            sha256 = sha256,
            verifiedDigest = verifiedDigest
        )
    }

    fun importDriver(context: Context, uri: Uri, digestVerified: Boolean = false): Result<DriverEntry> {
        val displayName = queryDisplayName(context, uri) ?: "custom_driver.zip"
        val lower = displayName.lowercase(Locale.ROOT)
        val rawSlug = displayName.substringBeforeLast('.')
            .replace(Regex("[^A-Za-z0-9._-]"), "_")
            .trim('_')
            .ifBlank { "driver" }
        var slug = rawSlug
        var suffix = 1
        while (File(driversRoot(context), slug).exists()) {
            slug = "${rawSlug}_$suffix"
            suffix++
        }
        val targetDir = File(driversRoot(context), slug).apply { mkdirs() }

        return try {
            when {
                lower.endsWith(".zip") || lower.endsWith(".adpkg") -> {
                    extractDriverArchive(context, uri, targetDir)
                }
                lower.endsWith(".so") -> {
                    val outFile = File(targetDir, displayName)
                    context.contentResolver.openInputStream(uri)?.use { input ->
                        FileOutputStream(outFile).use { output -> input.copyTo(output) }
                    } ?: error("Cannot open driver file stream")
                }
                else -> error("Unsupported file '$displayName'. Select an AdrenoTools .zip/.adpkg or .so driver.")
            }

            // Locate primary .so (preferring meta.json libraryName, then vulkan.*.so / libvulkan*.so, then any .so)
            val metaJson = File(targetDir, "meta.json")
            var name = displayName.substringBeforeLast('.')
            var version = "Imported"
            var author = "Custom Package"
            var description = "Imported via Adobo Launcher Driver Manager."
            var preferredLib = ""

            if (metaJson.isFile) {
                runCatching {
                    val obj = JSONObject(metaJson.readText())
                    name = obj.optString("name", name).ifBlank { name }
                    version = obj.optString("driverVersion", obj.optString("version", version)).ifBlank { version }
                    author = obj.optString("author", author).ifBlank { author }
                    description = obj.optString("description", description).ifBlank { description }
                    preferredLib = obj.optString("libraryName", "").trim()
                }
            }

            val soFiles = targetDir.listFiles { f -> f.isFile && f.name.endsWith(".so", ignoreCase = true) }
                ?.sortedBy { it.name }
                .orEmpty()
            val primarySo = when {
                preferredLib.isNotEmpty() && soFiles.any { it.name == preferredLib } ->
                    soFiles.first { it.name == preferredLib }
                soFiles.any { it.name.contains("vulkan", ignoreCase = true) } ->
                    soFiles.first { it.name.contains("vulkan", ignoreCase = true) }
                else -> soFiles.firstOrNull()
            } ?: error("Archive does not contain a Vulkan .so driver library.")

            if (!isArm64Elf(primarySo)) {
                error("'${primarySo.name}' is not a valid ARM64 (AArch64) ELF shared library.")
            }
            soFiles.forEach { file ->
                file.setReadable(true, false)
                file.setExecutable(true, false)
            }

            val primarySha = computeSha256(primarySo)
            val normalizedMeta = JSONObject().apply {
                put("name", name)
                put("version", version)
                put("author", author)
                put("description", description)
                put("libraryName", primarySo.name)
                if (primarySha.isNotEmpty()) put("sha256", primarySha)
                put("verifiedDigest", digestVerified)
            }
            File(targetDir, META_FILE).writeText(normalizedMeta.toString(2))

            val entry = readCustomDriver(targetDir)
                ?: error("Driver imported cleanly but failed validation.")
            Result.success(entry)
        } catch (t: Throwable) {
            targetDir.deleteRecursively()
            Result.failure(t)
        }
    }

    fun removeDriver(context: Context, driverId: String): Boolean {
        if (driverId == ID_BUNDLED_TURNIP || driverId == ID_SYSTEM_VULKAN) return false
        val dir = File(driversRoot(context), driverId)
        return if (dir.exists()) dir.deleteRecursively() else false
    }

    private fun extractDriverArchive(context: Context, uri: Uri, targetDir: File) {
        val canonicalRoot = targetDir.canonicalFile
        var entryCount = 0
        context.contentResolver.openInputStream(uri)?.use { raw ->
            ZipInputStream(BufferedInputStream(raw)).use { zis ->
                var entry = zis.nextEntry
                while (entry != null) {
                    val leafName = entry.name.substringAfterLast('/').trim()
                    if (!entry.isDirectory && leafName.isNotEmpty() && !leafName.startsWith(".")) {
                        val dest = File(targetDir, leafName).canonicalFile
                        if (!dest.path.startsWith(canonicalRoot.path + File.separator)) {
                            error("Invalid archive path: ${entry.name}")
                        }
                        if (leafName.endsWith(".so", true) || leafName.equals("meta.json", true)) {
                            FileOutputStream(dest).use { out -> zis.copyTo(out) }
                            entryCount++
                        }
                    }
                    zis.closeEntry()
                    entry = zis.nextEntry
                }
            }
        } ?: error("Cannot read selected archive.")
        if (entryCount == 0) {
            error("Archive contains no driver .so or meta.json files.")
        }
    }

    private fun isArm64Elf(file: File): Boolean {
        if (!file.isFile || file.length() < 20) return false
        return runCatching {
            FileInputStream(file).use { fis ->
                val header = ByteArray(20)
                if (fis.read(header) < 20) return false
                // ELF magic: 0x7F 'E' 'L' 'F', class=2 (64-bit), e_machine = 0x00B7 (EM_AARCH64)
                val magicOk = header[0] == 0x7F.toByte() &&
                    header[1] == 'E'.code.toByte() &&
                    header[2] == 'L'.code.toByte() &&
                    header[3] == 'F'.code.toByte()
                val is64 = header[4] == 2.toByte()
                val machine = ((header[19].toInt() and 0xFF) shl 8) or (header[18].toInt() and 0xFF)
                magicOk && is64 && machine == 183
            }
        }.getOrDefault(false)
    }

    private fun queryDisplayName(context: Context, uri: Uri): String? {
        if (uri.scheme == "file") return uri.lastPathSegment
        return context.contentResolver.query(uri, arrayOf(OpenableColumns.DISPLAY_NAME), null, null, null)
            ?.use { cursor ->
                if (cursor.moveToFirst()) cursor.getString(0) else null
            }
    }

    fun fetchTurnipReleases(): Result<List<TurnipOnlineRelease>> =
        fetchDriverReleases(DriverRepoChannel.ADRENO_TURNIP)

    fun fetchDriverReleases(channel: DriverRepoChannel): Result<List<TurnipOnlineRelease>> = runCatching {
        val url = URL("https://api.github.com/repos/${channel.repo}/releases?per_page=10")
        val conn = (url.openConnection() as HttpURLConnection).apply {
            requestMethod = "GET"
            connectTimeout = 10_000
            readTimeout = 12_000
            setRequestProperty("Accept", "application/vnd.github+json")
            setRequestProperty("User-Agent", "AdoboLauncher-Android")
        }
        val code = conn.responseCode
        val body = (if (code in 200..299) conn.inputStream else conn.errorStream)
            ?.bufferedReader()?.use { it.readText() }.orEmpty()
        conn.disconnect()
        if (code in 200..299) {
            val arr = JSONArray(body)
            buildList {
                for (i in 0 until arr.length()) {
                    val obj = arr.optJSONObject(i) ?: continue
                    val tag = obj.optString("tag_name", "").trim()
                    val title = obj.optString("name", tag).ifBlank { tag }
                    val published = obj.optString("published_at", "").take(10)
                    val assets = obj.optJSONArray("assets") ?: continue
                    var addedForRelease = 0
                    for (j in 0 until assets.length()) {
                        val a = assets.optJSONObject(j) ?: continue
                        val aname = a.optString("name", "")
                        val low = aname.lowercase(Locale.ROOT)
                        val dlUrl = a.optString("browser_download_url", "")
                        val isArchive = low.endsWith(".zip") || low.endsWith(".adpkg")
                        val isDesktopLinuxVariant = low.contains("-glibc") || low.contains("-wayland")
                        if (isArchive && !isDesktopLinuxVariant && dlUrl.isNotBlank()) {
                            val rawDigest = a.optString("digest", "").trim()
                            val sha = rawDigest.removePrefix("sha256:").takeIf { rawDigest.startsWith("sha256:", true) } ?: ""
                            add(
                                TurnipOnlineRelease(
                                    tag = tag,
                                    name = if (addedForRelease == 0) title else "$title · $aname",
                                    assetName = aname,
                                    downloadUrl = dlUrl,
                                    publishedAt = published,
                                    sizeBytes = a.optLong("size", 0L),
                                    sha256 = sha
                                )
                            )
                            addedForRelease++
                            if (addedForRelease >= 4) break
                        }
                    }
                }
            }
        } else {
            val fallback = fetchReleasesFromWebAtom(channel.repo)
            if (fallback.isNotEmpty()) fallback else error("GitHub API HTTP $code")
        }
    }

    private fun fetchReleasesFromWebAtom(repo: String): List<TurnipOnlineRelease> {
        val atomConn = (URL("https://github.com/$repo/releases.atom").openConnection() as HttpURLConnection).apply {
            requestMethod = "GET"
            instanceFollowRedirects = true
            connectTimeout = 10_000
            readTimeout = 12_000
            setRequestProperty("User-Agent", "AdoboLauncher-Android")
        }
        val atomCode = atomConn.responseCode
        val atomXml = if (atomCode in 200..299) {
            atomConn.inputStream?.bufferedReader()?.use { it.readText() }.orEmpty()
        } else ""
        atomConn.disconnect()
        if (atomXml.isBlank()) return emptyList()

        val entryRegex = Regex("<entry>(.*?)</entry>", RegexOption.DOT_MATCHES_ALL)
        val linkRegex = Regex("href=\"https://github\\.com/[^\"/]+/[^\"/]+/releases/tag/([^\"]+)\"")
        val titleRegex = Regex("<title>([^<]+)</title>")
        val updatedRegex = Regex("<updated>([^<]+)</updated>")
        val hrefRegex = Regex("href=\"(/$repo/releases/download/[^\"]+)\"")

        val out = mutableListOf<TurnipOnlineRelease>()
        for (m in entryRegex.findAll(atomXml).take(6)) {
            val block = m.groupValues[1]
            val encTag = linkRegex.find(block)?.groupValues?.getOrNull(1)?.trim() ?: continue
            val tag = java.net.URLDecoder.decode(encTag, "UTF-8")
            val title = titleRegex.find(block)?.groupValues?.getOrNull(1)?.trim()?.ifBlank { tag } ?: tag
            val published = updatedRegex.find(block)?.groupValues?.getOrNull(1)?.take(10).orEmpty()

            val assetsConn = (URL("https://github.com/$repo/releases/expanded_assets/$encTag").openConnection() as HttpURLConnection).apply {
                requestMethod = "GET"
                instanceFollowRedirects = true
                connectTimeout = 10_000
                readTimeout = 12_000
                setRequestProperty("User-Agent", "AdoboLauncher-Android")
            }
            val html = if (assetsConn.responseCode in 200..299) {
                assetsConn.inputStream?.bufferedReader()?.use { it.readText() }.orEmpty()
            } else ""
            assetsConn.disconnect()

            var addedForRelease = 0
            for (hm in hrefRegex.findAll(html)) {
                val relPath = hm.groupValues[1]
                val aname = java.net.URLDecoder.decode(relPath.substringAfterLast('/'), "UTF-8")
                val low = aname.lowercase(Locale.ROOT)
                val isArchive = low.endsWith(".zip") || low.endsWith(".adpkg")
                val isDesktopLinuxVariant = low.contains("-glibc") || low.contains("-wayland")
                if (isArchive && !isDesktopLinuxVariant) {
                    out += TurnipOnlineRelease(
                        tag = tag,
                        name = if (addedForRelease == 0) title else "$title · $aname",
                        assetName = aname,
                        downloadUrl = "https://github.com$relPath",
                        publishedAt = published,
                        sizeBytes = 0L
                    )
                    addedForRelease++
                    if (addedForRelease >= 2) break
                }
            }
        }
        return out
    }

    fun downloadAndImportRelease(
        context: Context,
        release: TurnipOnlineRelease,
        onStatus: (String) -> Unit
    ): Result<DriverEntry> = runCatching {
        val tmpZip = File(context.cacheDir, release.assetName.replace(Regex("[^a-zA-Z0-9._-]"), "_"))
        onStatus("Downloading ${release.assetName}...")
        val conn = (URL(release.downloadUrl).openConnection() as HttpURLConnection).apply {
            requestMethod = "GET"
            instanceFollowRedirects = true
            connectTimeout = 12_000
            readTimeout = 30_000
            setRequestProperty("User-Agent", "AdoboLauncher-Android")
        }
        val code = conn.responseCode
        require(code in 200..299) { "Download failed (HTTP $code)" }
        val total = conn.contentLengthLong
        conn.inputStream.use { inp ->
            FileOutputStream(tmpZip).use { out ->
                val buf = ByteArray(64 * 1024)
                var got = 0L
                var lastPct = -1
                while (true) {
                    val r = inp.read(buf)
                    if (r <= 0) break
                    out.write(buf, 0, r)
                    got += r
                    if (total > 0) {
                        val pct = ((got * 100L) / total).toInt().coerceIn(0, 100)
                        if (pct != lastPct && (pct % 5 == 0 || pct == 100)) {
                            lastPct = pct
                            onStatus("Downloading ${release.assetName} ($pct%)")
                        }
                    }
                }
            }
        }
        conn.disconnect()
        var digestMatched = false
        if (release.sha256.isNotBlank()) {
            onStatus("Verifying SHA-256 checksum...")
            val actualSha = computeSha256(tmpZip)
            if (!actualSha.equals(release.sha256, ignoreCase = true)) {
                tmpZip.delete()
                error("SHA-256 mismatch (expected ${release.sha256.take(12)}, got ${actualSha.take(12)})")
            }
            digestMatched = true
        }
        onStatus("Importing ${release.assetName}...")
        val imported = importDriver(context, Uri.fromFile(tmpZip), digestVerified = digestMatched).getOrThrow()
        tmpZip.delete()
        imported
    }

    private fun computeSha256(file: File): String {
        if (!file.isFile) return ""
        return runCatching {
            val md = java.security.MessageDigest.getInstance("SHA-256")
            FileInputStream(file).use { fis ->
                val buf = ByteArray(64 * 1024)
                while (true) {
                    val r = fis.read(buf)
                    if (r <= 0) break
                    md.update(buf, 0, r)
                }
            }
            md.digest().joinToString("") { "%02x".format(it) }
        }.getOrDefault("")
    }
}
