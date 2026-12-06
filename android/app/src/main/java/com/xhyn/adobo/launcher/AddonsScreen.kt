package com.xhyn.adobo.launcher

import android.graphics.BitmapFactory
import androidx.compose.animation.AnimatedVisibility
import androidx.compose.animation.animateColorAsState
import androidx.compose.animation.core.Spring
import androidx.compose.animation.core.spring
import androidx.compose.animation.expandVertically
import androidx.compose.animation.fadeIn
import androidx.compose.animation.fadeOut
import androidx.compose.animation.shrinkVertically
import androidx.compose.foundation.BorderStroke
import androidx.compose.foundation.ExperimentalFoundationApi
import androidx.compose.foundation.Image
import androidx.compose.foundation.clickable
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.ExperimentalLayoutApi
import androidx.compose.foundation.layout.FlowRow
import androidx.compose.foundation.layout.PaddingValues
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.fillMaxHeight
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.lazy.LazyColumn
import androidx.compose.foundation.lazy.items
import androidx.compose.foundation.rememberScrollState
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.foundation.shape.RoundedCornerShape
import androidx.compose.foundation.verticalScroll
import androidx.compose.foundation.horizontalScroll
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.outlined.CloudDownload
import androidx.compose.material.icons.rounded.Add
import androidx.compose.material.icons.rounded.AutoAwesome
import androidx.compose.material.icons.rounded.Bookmarks
import androidx.compose.material.icons.rounded.Delete
import androidx.compose.material.icons.rounded.DeleteSweep
import androidx.compose.material.icons.rounded.Extension
import androidx.compose.material.icons.rounded.GraphicEq
import androidx.compose.material.icons.rounded.Map
import androidx.compose.material.icons.rounded.MedicalServices
import androidx.compose.material.icons.rounded.People
import androidx.compose.material.icons.rounded.PestControl
import androidx.compose.material.icons.rounded.Refresh
import androidx.compose.material.icons.rounded.Search
import androidx.compose.material.icons.rounded.SettingsApplications
import androidx.compose.material.icons.rounded.Warning
import androidx.compose.material3.AlertDialog
import androidx.compose.material3.Button
import androidx.compose.material3.FilledTonalButton
import androidx.compose.material3.ButtonDefaults
import androidx.compose.material3.ExperimentalMaterial3Api
import androidx.compose.material3.FilterChip
import androidx.compose.material3.HorizontalDivider
import androidx.compose.material3.Icon
import androidx.compose.material3.IconButton
import androidx.compose.material3.LinearProgressIndicator
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedButton
import androidx.compose.material3.OutlinedTextField
import androidx.compose.material3.Surface
import androidx.compose.material3.Switch
import androidx.compose.material3.Text
import androidx.compose.material3.TextButton
import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.clip
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.asImageBitmap
import androidx.compose.ui.graphics.vector.ImageVector
import androidx.compose.ui.layout.ContentScale
import androidx.compose.ui.res.painterResource
import androidx.compose.ui.text.font.FontFamily
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import java.util.Locale

@OptIn(ExperimentalMaterial3Api::class, ExperimentalLayoutApi::class, ExperimentalFoundationApi::class)
@Composable
fun AddonsScreen(
    state: LauncherUiState,
    onQueryChange: (String) -> Unit,
    onFilterChange: (AddonFilter) -> Unit,
    onCategoryChange: (AddonCategory) -> Unit,
    onSurvivorFilterChange: (String) -> Unit,
    onSortChange: (AddonSortMode) -> Unit,
    onToggleAddon: (String, Boolean) -> Unit,
    onEnableAll: () -> Unit,
    onDisableAll: () -> Unit,
    onClearOrphans: () -> Unit,
    onRefresh: () -> Unit,
    onImportAddon: () -> Unit,
    onDeleteAddon: (String) -> Unit,
    onSaveAddonProfile: (String) -> Unit = {},
    onApplyAddonProfile: (AddonProfile) -> Unit = {},
    onDeleteAddonProfile: (String) -> Unit = {},
    modifier: Modifier = Modifier
) {
    var inspectedAddon by remember { mutableStateOf<AddonManager.AddonEntry?>(null) }
    var showProfilesDialog by remember { mutableStateOf(false) }

    val q = state.addonQuery.trim().lowercase(Locale.ROOT)
    val categoryCounts = remember(state.addons) {
        AddonCategory.entries.associateWith { cat ->
            if (cat == AddonCategory.ALL) state.addons.size
            else state.addons.count { it.category == cat }
        }
    }
    val filtered = state.addons
        .filter { entry ->
            val catOk = state.addonCategory == AddonCategory.ALL || entry.category == state.addonCategory
            val survOk = state.addonCategory != AddonCategory.SURVIVORS ||
                state.addonSurvivorFilter == "All" ||
                entry.survivorTag.equals(state.addonSurvivorFilter, ignoreCase = true) ||
                entry.title.contains(state.addonSurvivorFilter, ignoreCase = true) ||
                entry.fileName.contains(state.addonSurvivorFilter, ignoreCase = true)
            val filterOk = when (state.addonFilter) {
                AddonFilter.ALL -> true
                AddonFilter.ENABLED -> entry.enabled
                AddonFilter.DISABLED -> !entry.enabled
                AddonFilter.CONFLICTS -> entry.enabled && entry.conflictingMods.isNotEmpty()
                AddonFilter.ISSUES -> entry.issue != null
            }
            val queryOk = q.isEmpty() ||
                entry.title.lowercase(Locale.ROOT).contains(q) ||
                entry.fileName.lowercase(Locale.ROOT).contains(q) ||
                entry.author.lowercase(Locale.ROOT).contains(q)
            catOk && survOk && filterOk && queryOk
        }
        .sortedWith(
            when (state.addonSort) {
                AddonSortMode.NAME -> compareBy(String.CASE_INSENSITIVE_ORDER) { it.title }
                AddonSortMode.ENABLED_FIRST -> compareByDescending<AddonManager.AddonEntry> { it.enabled }
                    .thenBy(String.CASE_INSENSITIVE_ORDER) { it.title }
                AddonSortMode.SIZE_DESC -> compareByDescending<AddonManager.AddonEntry> { it.sizeMb }
            }
        )

    Row(
        horizontalArrangement = Arrangement.spacedBy(10.dp),
        modifier = modifier
            .fillMaxSize()
            .padding(horizontal = 14.dp, vertical = 8.dp)
    ) {
        // Game Settings-Style Left Category Rail (#3)
        Surface(
            shape = MaterialTheme.shapes.large,
            color = SurfaceCardTranslucent,
            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f)),
            modifier = Modifier
                .width(214.dp)
                .fillMaxHeight()
        ) {
            LazyColumn(
                contentPadding = PaddingValues(10.dp),
                verticalArrangement = Arrangement.spacedBy(3.dp)
            ) {
                item {
                    Row(
                        modifier = Modifier
                            .fillMaxWidth()
                            .padding(horizontal = 8.dp, vertical = 4.dp),
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.SpaceBetween
                    ) {
                        Column {
                            Text(
                                text = "ADD-ON CATEGORIES",
                                style = MaterialTheme.typography.labelSmall,
                                fontWeight = FontWeight.Bold,
                                color = MaterialTheme.colorScheme.onSurfaceVariant
                            )
                            Text(
                                text = "${state.enabledAddonsCount}/${state.addons.size} active",
                                style = MaterialTheme.typography.labelSmall,
                                color = if (state.conflictingAddonsCount > 0) AdoboWarningAmber else AdoboReadyGreen
                            )
                        }
                        IconButton(onClick = onRefresh, enabled = state.gameDirValid, modifier = Modifier.size(28.dp)) {
                            Icon(Icons.Rounded.Refresh, contentDescription = "Rescan Addons", modifier = Modifier.size(16.dp))
                        }
                    }
                }
                items(AddonCategory.entries.size) { index ->
                    val category = AddonCategory.entries[index]
                    val selected = category == state.addonCategory
                    val count = categoryCounts[category] ?: 0
                    val icon: ImageVector = when (category) {
                        AddonCategory.ALL -> Icons.Rounded.Extension
                        AddonCategory.SURVIVORS -> Icons.Rounded.People
                        AddonCategory.INFECTED -> Icons.Rounded.PestControl
                        AddonCategory.WEAPONS -> Icons.Rounded.AutoAwesome
                        AddonCategory.MEDICINES -> Icons.Rounded.MedicalServices
                        AddonCategory.CAMPAIGNS -> Icons.Rounded.Map
                        AddonCategory.AUDIO -> Icons.Rounded.GraphicEq
                        AddonCategory.HUD_SCRIPTS -> Icons.Rounded.SettingsApplications
                        AddonCategory.OTHER -> Icons.Outlined.CloudDownload
                    }
                    val railBg by animateColorAsState(
                        targetValue = if (selected) MaterialTheme.colorScheme.secondaryContainer else Color.Transparent,
                        animationSpec = spring(stiffness = Spring.StiffnessMedium),
                        label = "AddonRailBg-${category.name}"
                    )
                    val railTint by animateColorAsState(
                        targetValue = if (selected) MaterialTheme.colorScheme.onSecondaryContainer else MaterialTheme.colorScheme.onSurfaceVariant,
                        animationSpec = spring(stiffness = Spring.StiffnessMedium),
                        label = "AddonRailTint-${category.name}"
                    )
                    Surface(
                        shape = CircleShape,
                        color = railBg,
                        modifier = Modifier
                            .fillMaxWidth()
                            .clip(CircleShape)
                            .clickable { onCategoryChange(category) }
                    ) {
                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            horizontalArrangement = Arrangement.SpaceBetween,
                            modifier = Modifier.padding(horizontal = 10.dp, vertical = 8.dp)
                        ) {
                            Row(
                                verticalAlignment = Alignment.CenterVertically,
                                modifier = Modifier.weight(1f)
                            ) {
                                Icon(icon, null, tint = railTint, modifier = Modifier.size(16.dp))
                                Spacer(Modifier.width(8.dp))
                                Text(
                                    text = category.label,
                                    style = MaterialTheme.typography.labelLarge,
                                    fontWeight = if (selected) FontWeight.Bold else FontWeight.Medium,
                                    color = if (selected) Color.White else MaterialTheme.colorScheme.onSurface,
                                    maxLines = 1,
                                    overflow = TextOverflow.Ellipsis
                                )
                            }
                            if (count > 0 || category == AddonCategory.ALL) {
                                Surface(
                                    shape = CircleShape,
                                    color = if (selected) MaterialTheme.colorScheme.primary.copy(alpha = 0.25f) else Color(0xFF1E222E)
                                ) {
                                    Text(
                                        text = "$count",
                                        style = MaterialTheme.typography.labelSmall,
                                        color = if (selected) Color.White else MaterialTheme.colorScheme.onSurfaceVariant,
                                        modifier = Modifier.padding(horizontal = 6.dp, vertical = 1.dp)
                                    )
                                }
                            }
                        }
                    }
                }
            }
        }

        // Right Pane: M3E Search & Action Bar + Right-Aligned Filter/Sort Strip + VPK List (#6)
        Column(modifier = Modifier.weight(1f).fillMaxHeight(), verticalArrangement = Arrangement.spacedBy(6.dp)) {
            Row(
                verticalAlignment = Alignment.CenterVertically,
                horizontalArrangement = Arrangement.spacedBy(6.dp),
                modifier = Modifier.fillMaxWidth()
            ) {
                M3ESearchBar(
                    query = state.addonQuery,
                    onQueryChange = onQueryChange,
                    placeholder = "Search ${state.addonCategory.label}...",
                    modifier = Modifier.weight(1f)
                )
                Button(
                    onClick = onImportAddon,
                    enabled = state.gameDirValid,
                    shape = CircleShape,
                    colors = ButtonDefaults.buttonColors(
                        containerColor = MaterialTheme.colorScheme.primaryContainer,
                        contentColor = MaterialTheme.colorScheme.onPrimaryContainer
                    ),
                    contentPadding = PaddingValues(horizontal = 12.dp, vertical = 8.dp)
                ) {
                    Icon(Icons.Rounded.Add, null, modifier = Modifier.size(16.dp))
                    Spacer(Modifier.width(4.dp))
                    Text("Import", style = MaterialTheme.typography.labelMedium)
                }
                OutlinedButton(
                    onClick = { showProfilesDialog = true },
                    enabled = state.gameDirValid,
                    shape = CircleShape,
                    contentPadding = PaddingValues(horizontal = 10.dp, vertical = 8.dp)
                ) {
                    Icon(Icons.Rounded.Bookmarks, null, modifier = Modifier.size(14.dp))
                    Spacer(Modifier.width(4.dp))
                    Text("Profiles", style = MaterialTheme.typography.labelSmall)
                }
                OutlinedButton(
                    onClick = onEnableAll,
                    enabled = state.gameDirValid && state.addons.isNotEmpty(),
                    shape = CircleShape,
                    contentPadding = PaddingValues(horizontal = 10.dp, vertical = 8.dp)
                ) { Text("All On", style = MaterialTheme.typography.labelSmall) }
                OutlinedButton(
                    onClick = onDisableAll,
                    enabled = state.gameDirValid && state.addons.isNotEmpty(),
                    shape = CircleShape,
                    contentPadding = PaddingValues(horizontal = 10.dp, vertical = 8.dp)
                ) { Text("All Off", style = MaterialTheme.typography.labelSmall) }
                if (state.orphanAddonCount > 0) {
                    OutlinedButton(
                        onClick = onClearOrphans,
                        shape = CircleShape,
                        contentPadding = PaddingValues(horizontal = 10.dp, vertical = 8.dp)
                    ) {
                        Icon(Icons.Rounded.DeleteSweep, null, modifier = Modifier.size(14.dp))
                        Spacer(Modifier.width(4.dp))
                        Text("Prune ${state.orphanAddonCount}", style = MaterialTheme.typography.labelSmall)
                    }
                }
            }

            // M3E Filter & Sort Strip: Status chips on Left, Conflicts..Size aligned to Right (#6)
            Row(
                verticalAlignment = Alignment.CenterVertically,
                modifier = Modifier.fillMaxWidth()
            ) {
                Row(
                    horizontalArrangement = Arrangement.spacedBy(6.dp),
                    verticalAlignment = Alignment.CenterVertically
                ) {
                    listOf(AddonFilter.ALL, AddonFilter.ENABLED, AddonFilter.DISABLED).forEach { filter ->
                        M3ETonalPillChip(
                            label = filter.label,
                            selected = state.addonFilter == filter,
                            onClick = { onFilterChange(filter) }
                        )
                    }
                }
                Spacer(Modifier.weight(1f))
                Row(
                    horizontalArrangement = Arrangement.spacedBy(5.dp),
                    verticalAlignment = Alignment.CenterVertically,
                    modifier = Modifier.horizontalScroll(rememberScrollState())
                ) {
                    listOf(AddonFilter.CONFLICTS, AddonFilter.ISSUES).forEach { filter ->
                        val countBadge = when (filter) {
                            AddonFilter.CONFLICTS -> state.conflictingAddonsCount.takeIf { it > 0 }?.toString()
                            AddonFilter.ISSUES -> state.addons.count { it.issue != null }.takeIf { it > 0 }?.toString()
                            else -> null
                        }
                        M3ETonalPillChip(
                            label = filter.label,
                            leadingBadge = countBadge,
                            selected = state.addonFilter == filter,
                            onClick = { onFilterChange(filter) }
                        )
                    }
                    Spacer(Modifier.width(2.dp))
                    AddonSortMode.entries.forEach { sort ->
                        M3ETonalPillChip(
                            label = sort.label,
                            selected = state.addonSort == sort,
                            onClick = { onSortChange(sort) }
                        )
                    }
                }
            }

            if (state.addonCategory == AddonCategory.SURVIVORS) {
                Row(
                    verticalAlignment = Alignment.CenterVertically,
                    horizontalArrangement = Arrangement.spacedBy(5.dp),
                    modifier = Modifier
                        .fillMaxWidth()
                        .horizontalScroll(rememberScrollState())
                ) {
                    SURVIVOR_ADDON_TAGS.forEach { tag ->
                        M3ETonalPillChip(
                            label = tag,
                            selected = state.addonSurvivorFilter == tag,
                            onClick = { onSurvivorFilterChange(tag) }
                        )
                    }
                }
            }

            AnimatedVisibility(
                visible = state.addonsLoading,
                enter = fadeIn() + expandVertically(),
                exit = fadeOut() + shrinkVertically()
            ) {
                LinearProgressIndicator(modifier = Modifier.fillMaxWidth())
            }

            if (state.conflictingAddonsCount > 0) {
                Surface(
                    shape = MaterialTheme.shapes.medium,
                    color = Color(0xCC4B320B),
                    border = BorderStroke(1.dp, AdoboWarningAmber.copy(alpha = 0.7f)),
                    modifier = Modifier
                        .fillMaxWidth()
                        .clickable { onFilterChange(AddonFilter.CONFLICTS) }
                ) {
                    Row(
                        modifier = Modifier.padding(horizontal = 10.dp, vertical = 6.dp),
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.spacedBy(8.dp)
                    ) {
                        Icon(Icons.Rounded.Warning, null, tint = AdoboWarningAmber, modifier = Modifier.size(16.dp))
                        Text(
                            text = "${state.conflictingAddonsCount} enabled addon(s) touch overlapping VPK files. Tap to filter conflicts.",
                            style = MaterialTheme.typography.labelSmall,
                            color = Color(0xFFFFE7BD)
                        )
                    }
                }
            }

            if (!state.gameDirValid) {
                EmptyAddonsBox("Game folder not configured yet. Set the Left 4 Dead 2 path in Data to manage addons.")
            } else if (filtered.isEmpty() && !state.addonsLoading) {
                EmptyAddonsBox(
                    if (state.addons.isEmpty()) "No .vpk addons installed yet. Tap Import to add a .vpk, .zip, or .rar archive."
                    else "No addons in ${state.addonCategory.label} match your current search or filter."
                )
            } else {
                LazyColumn(
                    verticalArrangement = Arrangement.spacedBy(4.dp),
                    modifier = Modifier.fillMaxSize()
                ) {
                    items(filtered, key = { it.fileName }) { entry ->
                        AddonListCard(
                            entry = entry,
                            onToggle = { enabled -> onToggleAddon(entry.fileName, enabled) },
                            onInspect = { inspectedAddon = entry },
                            onDelete = { onDeleteAddon(entry.fileName) },
                            modifier = Modifier.animateItemPlacement(
                                spring(stiffness = Spring.StiffnessMediumLow)
                            )
                        )
                    }
                }
            }
        }
    }

    inspectedAddon?.let { target ->
        AlertDialog(
            onDismissRequest = { inspectedAddon = null },
            title = { HideSystemBarsInDialog(); Text(target.title) },
            text = {
                Column(
                    modifier = Modifier.verticalScroll(rememberScrollState()),
                    verticalArrangement = Arrangement.spacedBy(8.dp)
                ) {
                    Text(
                        "File: ${target.fileName} (${String.format(Locale.US, "%.1f", target.sizeMb)} MB)",
                        style = MaterialTheme.typography.bodySmall
                    )
                    if (target.author.isNotBlank()) {
                        Text("Author: ${target.author}", style = MaterialTheme.typography.bodySmall)
                    }
                    if (target.issue != null) {
                        Text(
                            "VPK Issue: ${target.issue}",
                            style = MaterialTheme.typography.bodySmall,
                            color = Color(0xFFFFB4AB)
                        )
                    }
                    if (target.enabled && target.conflictingMods.isNotEmpty()) {
                        Surface(
                            shape = MaterialTheme.shapes.small,
                            color = Color(0xFF472C0B)
                        ) {
                            Column(Modifier.padding(10.dp), verticalArrangement = Arrangement.spacedBy(4.dp)) {
                                Text(
                                    "Conflicts with:",
                                    style = MaterialTheme.typography.labelLarge,
                                    color = AdoboWarningAmber
                                )
                                target.conflictingMods.forEach { mod ->
                                    Text("• $mod", style = MaterialTheme.typography.bodySmall, color = Color(0xFFFFE7BD))
                                }
                                if (target.conflictPaths.isNotEmpty()) {
                                    Spacer(Modifier.height(4.dp))
                                    Text(
                                        "Sample overlapping paths (${target.conflictPaths.size}${if (target.conflictPaths.size >= 40) "+" else ""}):",
                                        style = MaterialTheme.typography.labelSmall,
                                        color = AdoboWarningAmber
                                    )
                                    Text(
                                        target.conflictPaths.take(12).joinToString("\n"),
                                        style = MaterialTheme.typography.labelSmall,
                                        fontFamily = FontFamily.Monospace,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant
                                    )
                                }
                            }
                        }
                    } else if (target.assetPaths.isNotEmpty()) {
                        Text(
                            "Indexed ${target.assetPaths.size} VPK asset entries — no active conflicts.",
                            style = MaterialTheme.typography.bodySmall,
                            color = AdoboReadyGreen
                        )
                    }
                }
            },
            confirmButton = {
                if (target.enabled && target.conflictingMods.isNotEmpty()) {
                    FilledTonalButton(
                        onClick = {
                            target.conflictingMods.forEach { mod -> onToggleAddon(mod, false) }
                            inspectedAddon = null
                        },
                        shape = CircleShape
                    ) { Text("Keep Only This") }
                }
                TextButton(onClick = { inspectedAddon = null }) { Text("Close") }
            }
        )
    }

    if (showProfilesDialog) {
        var newProfileName by remember { mutableStateOf("") }
        AlertDialog(
            onDismissRequest = { showProfilesDialog = false },
            title = { HideSystemBarsInDialog(); Text("Add-on Loadout Profiles") },
            text = {
                Column(verticalArrangement = Arrangement.spacedBy(10.dp)) {
                    Row(
                        horizontalArrangement = Arrangement.spacedBy(8.dp),
                        verticalAlignment = Alignment.CenterVertically,
                        modifier = Modifier.fillMaxWidth()
                    ) {
                        M3ESearchBar(
                            query = newProfileName,
                            onQueryChange = { newProfileName = it },
                            placeholder = "Profile name (e.g. Realism)...",
                            modifier = Modifier.weight(1f)
                        )
                        Button(
                            onClick = {
                                val clean = newProfileName.trim()
                                if (clean.isNotEmpty()) {
                                    onSaveAddonProfile(clean)
                                    newProfileName = ""
                                }
                            },
                            enabled = newProfileName.isNotBlank(),
                            shape = CircleShape
                        ) { Text("Save Current") }
                    }
                    if (state.addonProfiles.isEmpty()) {
                        Text(
                            "No saved profiles yet. Save your active add-on selection above to swap loadouts quickly.",
                            style = MaterialTheme.typography.bodySmall,
                            color = MaterialTheme.colorScheme.onSurfaceVariant
                        )
                    } else {
                        state.addonProfiles.forEach { prof ->
                            Surface(
                                shape = MaterialTheme.shapes.medium,
                                color = MaterialTheme.colorScheme.surfaceContainerHigh
                            ) {
                                Row(
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.SpaceBetween,
                                    modifier = Modifier
                                        .fillMaxWidth()
                                        .padding(horizontal = 12.dp, vertical = 8.dp)
                                ) {
                                    Column(Modifier.weight(1f)) {
                                        Text(prof.name, style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                                        Text(
                                            "${prof.enabledVpks.size} enabled add-on(s)",
                                            style = MaterialTheme.typography.labelSmall,
                                            color = MaterialTheme.colorScheme.onSurfaceVariant
                                        )
                                    }
                                    Row(horizontalArrangement = Arrangement.spacedBy(6.dp)) {
                                        Button(
                                            onClick = {
                                                onApplyAddonProfile(prof)
                                                showProfilesDialog = false
                                            },
                                            shape = CircleShape,
                                            contentPadding = PaddingValues(horizontal = 12.dp, vertical = 6.dp)
                                        ) { Text("Apply", style = MaterialTheme.typography.labelSmall) }
                                        IconButton(onClick = { onDeleteAddonProfile(prof.name) }) {
                                            Icon(Icons.Rounded.Delete, "Delete profile", tint = Color(0xFFFFB4AB))
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            },
            confirmButton = {
                TextButton(onClick = { showProfilesDialog = false }) { Text("Done") }
            }
        )
    }
}

@Composable
private fun AddonListCard(
    entry: AddonManager.AddonEntry,
    onToggle: (Boolean) -> Unit,
    onInspect: () -> Unit,
    onDelete: () -> Unit,
    modifier: Modifier = Modifier
) {
    val hasConflict = entry.enabled && entry.conflictingMods.isNotEmpty()
    val containerColor by animateColorAsState(
        targetValue = when {
            hasConflict -> Color(0xCC2A1E12)
            entry.enabled -> SurfaceElevatedTranslucent
            else -> SurfaceCardTranslucent
        },
        animationSpec = spring(stiffness = Spring.StiffnessMedium),
        label = "AddonCardColor"
    )
    val thumbBitmap = remember(entry.iconPath) {
        entry.iconPath?.let { path ->
            runCatching { BitmapFactory.decodeFile(path)?.asImageBitmap() }.getOrNull()
        }
    }

    Surface(
        shape = MaterialTheme.shapes.large,
        color = containerColor,
        border = BorderStroke(
            1.dp,
            when {
                hasConflict -> AdoboWarningAmber.copy(alpha = 0.7f)
                entry.enabled -> MaterialTheme.colorScheme.primary.copy(alpha = 0.45f)
                else -> MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.45f)
            }
        ),
        modifier = modifier
            .fillMaxWidth()
            .clickable { onInspect() }
    ) {
        Row(
            verticalAlignment = Alignment.CenterVertically,
            horizontalArrangement = Arrangement.spacedBy(10.dp),
            modifier = Modifier
                .fillMaxWidth()
                .padding(horizontal = 12.dp, vertical = 7.dp)
        ) {
            // Addon Logo / Extracted VPK addonimage Thumbnail
            Surface(
                shape = RoundedCornerShape(12.dp),
                color = MaterialTheme.colorScheme.surfaceContainerHighest,
                modifier = Modifier.size(56.dp)
            ) {
                if (thumbBitmap != null) {
                    Image(
                        bitmap = thumbBitmap,
                        contentDescription = entry.title,
                        contentScale = ContentScale.Crop,
                        modifier = Modifier.fillMaxSize()
                    )
                } else {
                    Box(contentAlignment = Alignment.Center) {
                        Image(
                            painter = painterResource(id = R.drawable.logo_l4d2_icon),
                            contentDescription = null,
                            modifier = Modifier.size(30.dp),
                            alpha = 0.55f
                        )
                    }
                }
            }

            Column(modifier = Modifier.weight(1f), verticalArrangement = Arrangement.spacedBy(2.dp)) {
                Text(
                    text = entry.title,
                    style = MaterialTheme.typography.titleSmall,
                    fontWeight = FontWeight.SemiBold,
                    maxLines = 1,
                    overflow = TextOverflow.Ellipsis
                )
                val metaLine = buildString {
                    append(entry.fileName)
                    if (entry.author.isNotBlank()) append(" · ${entry.author}")
                    append(" · ${String.format(Locale.US, "%.1f", entry.sizeMb)} MB")
                }
                Text(
                    text = metaLine,
                    style = MaterialTheme.typography.bodySmall,
                    color = MaterialTheme.colorScheme.onSurfaceVariant,
                    maxLines = 1,
                    overflow = TextOverflow.Ellipsis
                )

                Row(horizontalArrangement = Arrangement.spacedBy(6.dp)) {
                    if (hasConflict) {
                        Surface(
                            shape = CircleShape,
                            color = AdoboWarningAmber.copy(alpha = 0.18f),
                            border = BorderStroke(1.dp, AdoboWarningAmber.copy(alpha = 0.7f))
                        ) {
                            Text(
                                text = "Conflict (${entry.conflictingMods.size}): ${entry.conflictingMods.first()}",
                                style = MaterialTheme.typography.labelSmall,
                                color = AdoboWarningAmber,
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis,
                                modifier = Modifier.padding(horizontal = 8.dp, vertical = 2.dp)
                            )
                        }
                    }
                    if (entry.issue != null) {
                        Surface(shape = CircleShape, color = Color(0xFF531B1E)) {
                            Text(
                                text = entry.issue,
                                style = MaterialTheme.typography.labelSmall,
                                color = Color(0xFFFFDAD6),
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis,
                                modifier = Modifier.padding(horizontal = 8.dp, vertical = 2.dp)
                            )
                        }
                    }
                }
            }

            Switch(checked = entry.enabled, onCheckedChange = onToggle)
            IconButton(onClick = onDelete) {
                Icon(Icons.Rounded.Delete, contentDescription = "Delete addon", tint = Color(0xFFFFB4AB))
            }
        }
    }
}

@Composable
private fun EmptyAddonsBox(message: String) {
    Surface(
        shape = MaterialTheme.shapes.large,
        color = SurfaceCardTranslucent,
        modifier = Modifier.fillMaxSize()
    ) {
        Column(
            modifier = Modifier.fillMaxSize().padding(24.dp),
            verticalArrangement = Arrangement.Center,
            horizontalAlignment = Alignment.CenterHorizontally
        ) {
            Icon(
                Icons.Rounded.Extension,
                contentDescription = null,
                tint = MaterialTheme.colorScheme.onSurfaceVariant,
                modifier = Modifier.size(38.dp)
            )
            Spacer(Modifier.height(10.dp))
            Text(message, style = MaterialTheme.typography.bodyMedium, color = MaterialTheme.colorScheme.onSurfaceVariant)
        }
    }
}
