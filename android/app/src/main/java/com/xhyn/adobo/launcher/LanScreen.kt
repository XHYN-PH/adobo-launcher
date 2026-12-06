package com.xhyn.adobo.launcher

import android.graphics.BitmapFactory
import androidx.compose.foundation.text.BasicTextField
import androidx.compose.foundation.BorderStroke
import androidx.compose.foundation.Image
import androidx.compose.foundation.background
import androidx.compose.foundation.clickable
import androidx.compose.foundation.interaction.MutableInteractionSource
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.IntrinsicSize
import androidx.compose.foundation.layout.PaddingValues
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.fillMaxHeight
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.heightIn
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.ui.draw.scale
import androidx.compose.foundation.lazy.grid.GridCells
import androidx.compose.foundation.lazy.grid.LazyVerticalGrid
import androidx.compose.foundation.lazy.grid.items
import androidx.compose.foundation.rememberScrollState
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.foundation.shape.RoundedCornerShape
import androidx.compose.foundation.verticalScroll
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.rounded.ArrowDropDown
import androidx.compose.material.icons.rounded.CheckCircle
import androidx.compose.material.icons.rounded.Dns
import androidx.compose.material.icons.rounded.Lan
import androidx.compose.material.icons.rounded.Person
import androidx.compose.material.icons.rounded.Refresh
import androidx.compose.material.icons.rounded.Wifi
import androidx.compose.material3.Button
import androidx.compose.material3.ButtonDefaults
import androidx.compose.material3.Icon
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedButton
import androidx.compose.material3.OutlinedTextField
import androidx.compose.material3.Surface
import androidx.compose.material3.Switch
import androidx.compose.material3.Text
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
import androidx.compose.ui.layout.ContentScale
import androidx.compose.ui.text.font.FontFamily
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import androidx.compose.ui.window.Dialog
import androidx.compose.ui.window.DialogProperties

@Composable
fun LanScreen(
    state: LauncherUiState,
    onPlayerNameChange: (String) -> Unit,
    onLanIpChange: (String) -> Unit,
    onLanHostMapChange: (String) -> Unit,
    onSurvivorChange: (SurvivorCharacter) -> Unit,
    onSvLanChange: (Boolean) -> Unit,
    onSvCheatsChange: (Boolean) -> Unit,
    onAllowDirectJoinChange: (Boolean) -> Unit,
    onJoinLan: () -> Unit,
    onHostLan: () -> Unit,
    onRefreshIp: () -> Unit,
    onScanLanHosts: () -> Unit = {}
) {
    var showMapPicker by remember { mutableStateOf(false) }
    var showCharPicker by remember { mutableStateOf(false) }

    val hostCampaigns = remember { LAUNCHER_CAMPAIGNS.drop(1) }
    val selectedCampaign = campaignForMap(state.lanHostMap)
    val selectedChapter = selectedCampaign.chapters.firstOrNull { it.mapName.equals(state.lanHostMap, true) }
    val validSurvivors = remember(state.lanHostMap) { survivorsForMap(state.lanHostMap) }

    Column(
        modifier = Modifier
            .fillMaxSize()
            .verticalScroll(rememberScrollState())
            .padding(horizontal = 16.dp, vertical = 4.dp),
        verticalArrangement = Arrangement.spacedBy(6.dp)
    ) {
        // LAN Status + Quick Survivor Name Bar (#12)
        Surface(
            shape = MaterialTheme.shapes.large,
            color = SurfaceCardTranslucent,
            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.6f)),
            modifier = Modifier.fillMaxWidth()
        ) {
            Row(
                modifier = Modifier.padding(horizontal = 12.dp, vertical = 6.dp),
                verticalAlignment = Alignment.CenterVertically,
                horizontalArrangement = Arrangement.spacedBy(10.dp)
            ) {
                Icon(Icons.Rounded.Wifi, contentDescription = null, tint = AdoboReadyGreen, modifier = Modifier.size(18.dp))
                Column(modifier = Modifier.weight(1f)) {
                    Text(
                        text = "Local Wi-Fi / Hotspot LAN Multiplayer",
                        style = MaterialTheme.typography.titleSmall,
                        fontWeight = FontWeight.Bold
                    )
                    Text(
                        text = "IP: ${state.localLanIp}:27015  •  UDP Multicast Active",
                        style = MaterialTheme.typography.labelSmall,
                        color = MaterialTheme.colorScheme.onSurfaceVariant
                    )
                }

                // Compact M3E pill matching Refresh IP button height (#5)
                Surface(
                    shape = CircleShape,
                    color = MaterialTheme.colorScheme.surfaceContainerHigh,
                    border = BorderStroke(1.dp, MaterialTheme.colorScheme.outline.copy(alpha = 0.65f)),
                    modifier = Modifier
                        .width(196.dp)
                        .height(36.dp)
                ) {
                    Row(
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.spacedBy(7.dp),
                        modifier = Modifier
                            .fillMaxSize()
                            .padding(horizontal = 12.dp)
                    ) {
                        Icon(
                            Icons.Rounded.Person,
                            contentDescription = null,
                            tint = MaterialTheme.colorScheme.primary,
                            modifier = Modifier.size(15.dp)
                        )
                        Box(contentAlignment = Alignment.CenterStart, modifier = Modifier.weight(1f)) {
                            if (state.playerName.isEmpty()) {
                                Text(
                                    text = "Survivor Name",
                                    style = MaterialTheme.typography.labelMedium,
                                    color = MaterialTheme.colorScheme.onSurfaceVariant
                                )
                            }
                            BasicTextField(
                                value = state.playerName,
                                onValueChange = onPlayerNameChange,
                                singleLine = true,
                                textStyle = MaterialTheme.typography.labelLarge.copy(
                                    color = MaterialTheme.colorScheme.onSurface
                                ),
                                cursorBrush = androidx.compose.ui.graphics.SolidColor(MaterialTheme.colorScheme.primary),
                                modifier = Modifier.fillMaxWidth()
                            )
                        }
                    }
                }

                OutlinedButton(
                    onClick = onRefreshIp,
                    shape = CircleShape,
                    contentPadding = PaddingValues(horizontal = 14.dp, vertical = 0.dp),
                    modifier = Modifier.height(36.dp)
                ) {
                    Icon(Icons.Rounded.Refresh, contentDescription = null, modifier = Modifier.size(15.dp))
                    Spacer(Modifier.width(5.dp))
                    Text("Refresh IP", style = MaterialTheme.typography.labelMedium, fontWeight = FontWeight.SemiBold)
                }
            }
        }

        Row(
            modifier = Modifier
                .fillMaxWidth()
                .height(IntrinsicSize.Max),
            horizontalArrangement = Arrangement.spacedBy(10.dp)
        ) {
            // Join LAN Match Card (equal height to Host LAN Match + live UDP host discovery #5)
            Surface(
                shape = MaterialTheme.shapes.large,
                color = SurfaceCardTranslucent,
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.6f)),
                modifier = Modifier
                    .weight(1f)
                    .fillMaxHeight()
            ) {
                Column(
                    modifier = Modifier
                        .fillMaxSize()
                        .padding(10.dp),
                    verticalArrangement = Arrangement.spacedBy(4.dp)
                ) {
                    Row(
                        modifier = Modifier.fillMaxWidth(),
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.SpaceBetween
                    ) {
                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            horizontalArrangement = Arrangement.spacedBy(8.dp)
                        ) {
                            Icon(Icons.Rounded.Lan, null, tint = MaterialTheme.colorScheme.primary, modifier = Modifier.size(18.dp))
                            Text("Join LAN Match", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                        }
                        Surface(
                            onClick = onScanLanHosts,
                            enabled = !state.lanScanning,
                            shape = CircleShape,
                            color = MaterialTheme.colorScheme.surfaceContainerHigh
                        ) {
                            Row(
                                verticalAlignment = Alignment.CenterVertically,
                                horizontalArrangement = Arrangement.spacedBy(4.dp),
                                modifier = Modifier.padding(horizontal = 9.dp, vertical = 4.dp)
                            ) {
                                Icon(Icons.Rounded.Refresh, null, Modifier.size(13.dp), tint = MaterialTheme.colorScheme.primary)
                                Text(
                                    if (state.lanScanning) "Scanning..." else "Scan Wi-Fi",
                                    style = MaterialTheme.typography.labelSmall,
                                    fontWeight = FontWeight.SemiBold
                                )
                            }
                        }
                    }
                    Text(
                        "Enter host IP:port or tap a nearby LAN host (UDP :27016).",
                        style = MaterialTheme.typography.labelSmall,
                        color = MaterialTheme.colorScheme.onSurfaceVariant,
                        maxLines = 1,
                        overflow = TextOverflow.Ellipsis
                    )
                    OutlinedTextField(
                        value = state.savedLanIp,
                        onValueChange = onLanIpChange,
                        label = { Text("Host IP:Port") },
                        placeholder = { Text("192.168.1.100:27015") },
                        singleLine = true,
                        shape = CircleShape,
                        modifier = Modifier.fillMaxWidth()
                    )
                    Surface(
                        shape = MaterialTheme.shapes.medium,
                        color = MaterialTheme.colorScheme.surfaceContainerHigh,
                        modifier = Modifier
                            .fillMaxWidth()
                            .weight(1f, fill = true)
                    ) {
                        Column(
                            modifier = Modifier.padding(7.dp),
                            verticalArrangement = Arrangement.spacedBy(3.dp)
                        ) {
                            Text(
                                text = "Nearby Matches (${state.discoveredLanHosts.size})",
                                style = MaterialTheme.typography.labelSmall,
                                fontWeight = FontWeight.Bold,
                                color = MaterialTheme.colorScheme.primary
                            )
                            if (state.discoveredLanHosts.isEmpty()) {
                                Text(
                                    text = if (state.lanScanning) "Listening for Adobo LAN beacons..."
                                    else "No auto-discovered hosts yet. Tap Scan Wi-Fi or enter IP.",
                                    style = MaterialTheme.typography.labelSmall,
                                    color = MaterialTheme.colorScheme.onSurfaceVariant
                                )
                            } else {
                                state.discoveredLanHosts.take(2).forEach { host ->
                                    val addr = "${host.ip}:${host.port}"
                                    Surface(
                                        onClick = { onLanIpChange(addr) },
                                        shape = RoundedCornerShape(10.dp),
                                        color = if (state.savedLanIp == addr) MaterialTheme.colorScheme.primaryContainer.copy(alpha = 0.55f)
                                        else Color(0xFF141822)
                                    ) {
                                        Row(
                                            modifier = Modifier.fillMaxWidth().padding(horizontal = 8.dp, vertical = 4.dp),
                                            horizontalArrangement = Arrangement.SpaceBetween,
                                            verticalAlignment = Alignment.CenterVertically
                                        ) {
                                            Text(
                                                "${host.hostName} · ${host.mapName}",
                                                style = MaterialTheme.typography.labelSmall,
                                                fontWeight = FontWeight.SemiBold,
                                                maxLines = 1,
                                                overflow = TextOverflow.Ellipsis,
                                                modifier = Modifier.weight(1f)
                                            )
                                            Text(
                                                addr,
                                                style = MaterialTheme.typography.labelSmall,
                                                fontFamily = FontFamily.Monospace,
                                                color = AdoboReadyGreen
                                            )
                                        }
                                    }
                                }
                            }
                            Spacer(Modifier.weight(1f))
                            Text(
                                text = "Launch arg: ${state.lanJoinCmdline}",
                                style = MaterialTheme.typography.labelSmall,
                                fontFamily = FontFamily.Monospace,
                                color = MaterialTheme.colorScheme.onSurfaceVariant,
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis
                            )
                        }
                    }
                    Button(
                        onClick = onJoinLan,
                        enabled = state.gameDirValid && state.savedLanIp.isNotBlank(),
                        shape = CircleShape,
                        contentPadding = PaddingValues(vertical = 6.dp),
                        colors = ButtonDefaults.buttonColors(containerColor = AdoboCrimsonAccent, contentColor = Color.White),
                        modifier = Modifier.fillMaxWidth().heightIn(min = 36.dp)
                    ) {
                        Text("Connect & Join Match", fontWeight = FontWeight.Bold)
                    }
                }
            }

            // Host LAN Match Card with Map Icon Picker + Character Picker (#12)
            Surface(
                shape = MaterialTheme.shapes.large,
                color = SurfaceCardTranslucent,
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.6f)),
                modifier = Modifier
                    .weight(1f)
                    .fillMaxHeight()
            ) {
                Column(
                    modifier = Modifier.padding(10.dp),
                    verticalArrangement = Arrangement.spacedBy(4.dp)
                ) {
                    Row(
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.spacedBy(8.dp)
                    ) {
                        Icon(Icons.Rounded.Dns, null, tint = MaterialTheme.colorScheme.secondary, modifier = Modifier.size(18.dp))
                        Text("Host LAN Match", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                    }

                    Row(
                        horizontalArrangement = Arrangement.spacedBy(8.dp),
                        modifier = Modifier.fillMaxWidth()
                    ) {
                        // Visual Campaign / Map Selector Button
                        Surface(
                            onClick = { showMapPicker = true },
                            shape = MaterialTheme.shapes.medium,
                            color = MaterialTheme.colorScheme.surfaceContainerHigh,
                            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant),
                            modifier = Modifier.weight(1.15f)
                        ) {
                            Row(
                                modifier = Modifier.padding(6.dp),
                                verticalAlignment = Alignment.CenterVertically,
                                horizontalArrangement = Arrangement.spacedBy(8.dp)
                            ) {
                                CampaignThumbBadge(
                                    thumbPath = state.campaignThumbs["map:${selectedCampaign.mapName}"],
                                    tag = selectedCampaign.eraTag,
                                    accent = Color(selectedCampaign.accentHex),
                                    sizeDp = 32
                                )
                                Column(Modifier.weight(1f)) {
                                    Text(
                                        selectedChapter?.label ?: state.lanHostMap,
                                        style = MaterialTheme.typography.labelSmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant,
                                        maxLines = 1,
                                        overflow = TextOverflow.Ellipsis
                                    )
                                    Text(
                                        selectedCampaign.title,
                                        style = MaterialTheme.typography.labelMedium,
                                        fontWeight = FontWeight.SemiBold,
                                        maxLines = 1,
                                        overflow = TextOverflow.Ellipsis
                                    )
                                }
                                Icon(Icons.Rounded.ArrowDropDown, null, Modifier.size(16.dp))
                            }
                        }

                        // Visual Survivor Character Selector Button
                        Surface(
                            onClick = { showCharPicker = true },
                            shape = MaterialTheme.shapes.medium,
                            color = MaterialTheme.colorScheme.surfaceContainerHigh,
                            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant),
                            modifier = Modifier.weight(0.95f)
                        ) {
                            Row(
                                modifier = Modifier.padding(6.dp),
                                verticalAlignment = Alignment.CenterVertically,
                                horizontalArrangement = Arrangement.spacedBy(8.dp)
                            ) {
                                SurvivorAvatarBadge(
                                    thumbPath = state.campaignThumbs[state.selectedSurvivor.thumbKey],
                                    initial = state.selectedSurvivor.displayName.take(1),
                                    accent = Color(state.selectedSurvivor.accentHex),
                                    sizeDp = 32
                                )
                                Column(Modifier.weight(1f)) {
                                    Text("Survivor", style = MaterialTheme.typography.labelSmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                    Text(
                                        state.selectedSurvivor.displayName.substringBefore(" ("),
                                        style = MaterialTheme.typography.labelMedium,
                                        fontWeight = FontWeight.SemiBold,
                                        maxLines = 1,
                                        overflow = TextOverflow.Ellipsis
                                    )
                                }
                                Icon(Icons.Rounded.ArrowDropDown, null, Modifier.size(16.dp))
                            }
                        }
                    }

                    LanRuleSwitch("LAN Mode (sv_lan)", state.svLan, onSvLanChange)
                    LanRuleSwitch("Allow Cheats (sv_cheats)", state.svCheats, onSvCheatsChange)
                    LanRuleSwitch("Direct IP Connect (lobby bypass)", state.allowDirectLanJoin, onAllowDirectJoinChange)

                    Button(
                        onClick = onHostLan,
                        enabled = state.gameDirValid,
                        shape = CircleShape,
                        contentPadding = PaddingValues(vertical = 6.dp),
                        modifier = Modifier.fillMaxWidth().heightIn(min = 36.dp)
                    ) {
                        Text("Start LAN Host Server", fontWeight = FontWeight.Bold)
                    }
                }
            }
        }
    }

    if (showMapPicker) {
        var inspectedCampaign by remember(state.lanHostMap) { mutableStateOf(selectedCampaign) }
        var showCustomMaps by remember { mutableStateOf(false) }

        Dialog(
            onDismissRequest = { showMapPicker = false },
            properties = DialogProperties(usePlatformDefaultWidth = false)
        ) {
            HideSystemBarsInDialog()
            Surface(
                shape = MaterialTheme.shapes.large,
                color = Color(0xFF151821),
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outline),
                modifier = Modifier
                    .fillMaxWidth(0.88f)
                    .fillMaxHeight(0.86f)
            ) {
                Column(Modifier.fillMaxSize().padding(14.dp)) {
                    Row(
                        modifier = Modifier.fillMaxWidth(),
                        horizontalArrangement = Arrangement.SpaceBetween,
                        verticalAlignment = Alignment.CenterVertically
                    ) {
                        Column {
                            Text("Choose Campaign & Chapter", style = MaterialTheme.typography.titleMedium, fontWeight = FontWeight.Bold)
                            Text(
                                "All 14 official L4D2 & L4D1 campaigns + chapters (plus custom .bsp maps)",
                                style = MaterialTheme.typography.bodySmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant
                            )
                        }
                        OutlinedButton(onClick = { showMapPicker = false }, shape = CircleShape) { Text("Close") }
                    }
                    Spacer(Modifier.height(6.dp))
                    Row(
                        modifier = Modifier.weight(1f),
                        horizontalArrangement = Arrangement.spacedBy(8.dp)
                    ) {
                        // Left: Official Campaigns + Custom Maps (compact M3E spacing #2)
                        Column(
                            modifier = Modifier
                                .weight(1.05f)
                                .fillMaxHeight()
                                .verticalScroll(rememberScrollState()),
                            verticalArrangement = Arrangement.spacedBy(4.dp)
                        ) {
                            hostCampaigns.forEach { camp ->
                                val active = !showCustomMaps && camp.title == inspectedCampaign.title
                                Surface(
                                    onClick = {
                                        showCustomMaps = false
                                        inspectedCampaign = camp
                                    },
                                    shape = MaterialTheme.shapes.medium,
                                    color = if (active) MaterialTheme.colorScheme.primaryContainer
                                    else MaterialTheme.colorScheme.surfaceContainerHigh,
                                    border = BorderStroke(1.dp, if (active) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.outlineVariant)
                                ) {
                                    Row(
                                        modifier = Modifier.fillMaxWidth().padding(horizontal = 8.dp, vertical = 6.dp),
                                        verticalAlignment = Alignment.CenterVertically,
                                        horizontalArrangement = Arrangement.spacedBy(8.dp)
                                    ) {
                                        CampaignThumbBadge(
                                            thumbPath = state.campaignThumbs["map:${camp.mapName}"],
                                            tag = camp.eraTag,
                                            accent = Color(camp.accentHex),
                                            sizeDp = 36
                                        )
                                        Column(Modifier.weight(1f)) {
                                            Text(camp.title, style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold, maxLines = 1)
                                            Text(
                                                "${camp.chapters.size} chapters · ${if (camp.usesL4D1Cast) "L4D1 Survivors" else "L4D2 Survivors"}",
                                                style = MaterialTheme.typography.labelSmall,
                                                color = MaterialTheme.colorScheme.onSurfaceVariant
                                            )
                                        }
                                    }
                                }
                            }
                            if (state.customBspMaps.isNotEmpty()) {
                                Surface(
                                    onClick = { showCustomMaps = true },
                                    shape = MaterialTheme.shapes.medium,
                                    color = if (showCustomMaps) MaterialTheme.colorScheme.primaryContainer
                                    else MaterialTheme.colorScheme.surfaceContainerHigh,
                                    border = BorderStroke(1.dp, if (showCustomMaps) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.outlineVariant)
                                ) {
                                    Row(
                                        modifier = Modifier.fillMaxWidth().padding(horizontal = 8.dp, vertical = 6.dp),
                                        verticalAlignment = Alignment.CenterVertically,
                                        horizontalArrangement = Arrangement.spacedBy(8.dp)
                                    ) {
                                        CampaignThumbBadge(thumbPath = null, tag = "BSP", accent = Color(0xFF0F766E), sizeDp = 36)
                                        Column(Modifier.weight(1f)) {
                                            Text("Custom / Extra BSP Maps", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                                            Text("${state.customBspMaps.size} detected in left4dead2/maps", style = MaterialTheme.typography.labelSmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                        }
                                    }
                                }
                            }
                        }

                        // Right: Chapters for selected campaign (tightened M3E expressive cards #4)
                        Surface(
                            shape = MaterialTheme.shapes.large,
                            color = MaterialTheme.colorScheme.surfaceContainerLow,
                            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.7f)),
                            modifier = Modifier.weight(1f).fillMaxHeight()
                        ) {
                            Column(
                                modifier = Modifier
                                    .fillMaxSize()
                                    .verticalScroll(rememberScrollState())
                                    .padding(10.dp),
                                verticalArrangement = Arrangement.spacedBy(5.dp)
                            ) {
                                if (!showCustomMaps) {
                                    Surface(
                                        shape = MaterialTheme.shapes.medium,
                                        color = MaterialTheme.colorScheme.surfaceContainer,
                                        border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.45f)),
                                        modifier = Modifier.fillMaxWidth()
                                    ) {
                                        Row(
                                            verticalAlignment = Alignment.CenterVertically,
                                            horizontalArrangement = Arrangement.spacedBy(10.dp),
                                            modifier = Modifier.padding(horizontal = 10.dp, vertical = 8.dp)
                                        ) {
                                            CampaignThumbBadge(
                                                thumbPath = state.campaignThumbs["map:${inspectedCampaign.mapName}"],
                                                tag = inspectedCampaign.eraTag,
                                                accent = Color(inspectedCampaign.accentHex),
                                                sizeDp = 40
                                            )
                                            Column(Modifier.weight(1f)) {
                                                Text(inspectedCampaign.title, style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                                                Text(
                                                    "Cast: ${if (inspectedCampaign.usesL4D1Cast) "Bill · Zoey · Francis · Louis" else "Nick · Rochelle · Coach · Ellis"}",
                                                    style = MaterialTheme.typography.labelSmall,
                                                    color = MaterialTheme.colorScheme.primary
                                                )
                                            }
                                        }
                                    }
                                    inspectedCampaign.chapters.forEachIndexed { idx, ch ->
                                        val activeMap = ch.mapName.equals(state.lanHostMap, true)
                                        val cleanLabel = ch.label.substringAfter(". ").ifBlank { ch.label }
                                        val chInteraction = remember(ch.mapName) { MutableInteractionSource() }
                                        Surface(
                                            onClick = {
                                                onLanHostMapChange(ch.mapName)
                                                showMapPicker = false
                                            },
                                            interactionSource = chInteraction,
                                            shape = MaterialTheme.shapes.medium,
                                            color = if (activeMap) MaterialTheme.colorScheme.primaryContainer.copy(alpha = 0.85f)
                                            else MaterialTheme.colorScheme.surfaceContainerHigh,
                                            border = BorderStroke(
                                                if (activeMap) 1.5.dp else 1.dp,
                                                if (activeMap) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.45f)
                                            ),
                                            modifier = Modifier
                                                .fillMaxWidth()
                                                .bounceClickScale(chInteraction, pressedScale = 0.98f)
                                        ) {
                                            Row(
                                                modifier = Modifier.padding(horizontal = 10.dp, vertical = 7.dp),
                                                horizontalArrangement = Arrangement.spacedBy(10.dp),
                                                verticalAlignment = Alignment.CenterVertically
                                            ) {
                                                Surface(
                                                    shape = CircleShape,
                                                    color = if (activeMap) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.surfaceContainerHighest,
                                                    modifier = Modifier.size(26.dp)
                                                ) {
                                                    Box(contentAlignment = Alignment.Center) {
                                                        Text(
                                                            text = String.format(java.util.Locale.US, "%02d", idx + 1),
                                                            style = MaterialTheme.typography.labelSmall,
                                                            fontWeight = FontWeight.Bold,
                                                            color = if (activeMap) MaterialTheme.colorScheme.onPrimary else MaterialTheme.colorScheme.onSurfaceVariant
                                                        )
                                                    }
                                                }
                                                Column(modifier = Modifier.weight(1f)) {
                                                    Text(
                                                        text = cleanLabel,
                                                        style = MaterialTheme.typography.titleSmall,
                                                        fontWeight = FontWeight.SemiBold,
                                                        maxLines = 1,
                                                        overflow = TextOverflow.Ellipsis
                                                    )
                                                    Text(
                                                        text = ch.mapName,
                                                        style = MaterialTheme.typography.labelSmall,
                                                        fontFamily = FontFamily.Monospace,
                                                        color = if (activeMap) MaterialTheme.colorScheme.onPrimaryContainer else MaterialTheme.colorScheme.onSurfaceVariant
                                                    )
                                                }
                                                if (activeMap) {
                                                    Icon(
                                                        imageVector = Icons.Rounded.CheckCircle,
                                                        contentDescription = "Selected",
                                                        tint = MaterialTheme.colorScheme.primary,
                                                        modifier = Modifier.size(18.dp)
                                                    )
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Text("Custom BSP Maps", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                                    state.customBspMaps.forEach { mapBsp ->
                                        val activeMap = mapBsp.equals(state.lanHostMap, true)
                                        Surface(
                                            onClick = {
                                                onLanHostMapChange(mapBsp)
                                                showMapPicker = false
                                            },
                                            shape = MaterialTheme.shapes.medium,
                                            color = if (activeMap) MaterialTheme.colorScheme.primaryContainer else Color(0xFF171B24),
                                            modifier = Modifier.fillMaxWidth()
                                        ) {
                                            Text(
                                                mapBsp,
                                                style = MaterialTheme.typography.bodySmall,
                                                fontFamily = FontFamily.Monospace,
                                                modifier = Modifier.padding(horizontal = 10.dp, vertical = 7.dp)
                                            )
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    if (showCharPicker) {
        Dialog(
            onDismissRequest = { showCharPicker = false },
            properties = DialogProperties(usePlatformDefaultWidth = false)
        ) {
            HideSystemBarsInDialog()
            Surface(
                shape = MaterialTheme.shapes.large,
                color = Color(0xFF151821),
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outline),
                modifier = Modifier
                    .fillMaxWidth(0.76f)
                    .fillMaxHeight(0.68f)
            ) {
                Column(Modifier.fillMaxSize().padding(16.dp)) {
                    Row(
                        modifier = Modifier.fillMaxWidth(),
                        horizontalArrangement = Arrangement.SpaceBetween,
                        verticalAlignment = Alignment.CenterVertically
                    ) {
                        Column {
                            Text("Select Preferred Survivor (${selectedCampaign.title})", style = MaterialTheme.typography.titleMedium, fontWeight = FontWeight.Bold)
                            Text(
                                "Filtered to ${if (selectedCampaign.usesL4D1Cast) "Left 4 Dead 1 cast" else "Left 4 Dead 2 cast"} matching the selected campaign.",
                                style = MaterialTheme.typography.bodySmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant
                            )
                        }
                        OutlinedButton(onClick = { showCharPicker = false }, shape = CircleShape) { Text("Close") }
                    }
                    Spacer(Modifier.height(10.dp))
                    LazyVerticalGrid(
                        columns = GridCells.Fixed(3),
                        horizontalArrangement = Arrangement.spacedBy(10.dp),
                        verticalArrangement = Arrangement.spacedBy(10.dp),
                        modifier = Modifier.weight(1f)
                    ) {
                        items(validSurvivors, key = { it.id }) { ch ->
                            val active = ch == state.selectedSurvivor
                            Surface(
                                onClick = {
                                    onSurvivorChange(ch)
                                    showCharPicker = false
                                },
                                shape = MaterialTheme.shapes.medium,
                                color = if (active) MaterialTheme.colorScheme.primaryContainer
                                else MaterialTheme.colorScheme.surfaceContainerHigh,
                                border = BorderStroke(1.dp, if (active) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.outlineVariant)
                            ) {
                                Row(
                                    modifier = Modifier.padding(10.dp),
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.spacedBy(10.dp)
                                ) {
                                    SurvivorAvatarBadge(
                                        thumbPath = state.campaignThumbs[ch.thumbKey],
                                        initial = ch.displayName.take(1),
                                        accent = Color(ch.accentHex),
                                        sizeDp = 44
                                    )
                                    Column(Modifier.weight(1f)) {
                                        Text(ch.displayName, style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold, maxLines = 1)
                                        Text(ch.roleLabel, style = MaterialTheme.typography.labelSmall, color = MaterialTheme.colorScheme.onSurfaceVariant, maxLines = 1)
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

@Composable
private fun CampaignThumbBadge(thumbPath: String?, tag: String, accent: Color, sizeDp: Int) {
    val bmp = remember(thumbPath) {
        thumbPath?.let { runCatching { BitmapFactory.decodeFile(it)?.asImageBitmap() }.getOrNull() }
    }
    Surface(
        shape = RoundedCornerShape(10.dp),
        color = accent,
        modifier = Modifier.size(sizeDp.dp)
    ) {
        if (bmp != null) {
            Image(bitmap = bmp, contentDescription = tag, contentScale = ContentScale.Crop, modifier = Modifier.fillMaxSize())
        } else {
            Box(contentAlignment = Alignment.Center) {
                Text(tag, style = MaterialTheme.typography.labelSmall, fontWeight = FontWeight.ExtraBold, color = Color.White)
            }
        }
    }
}

@Composable
private fun SurvivorAvatarBadge(thumbPath: String?, initial: String, accent: Color, sizeDp: Int) {
    val bmp = remember(thumbPath) {
        thumbPath?.let { runCatching { BitmapFactory.decodeFile(it)?.asImageBitmap() }.getOrNull() }
    }
    Box(
        contentAlignment = Alignment.Center,
        modifier = Modifier
            .size(sizeDp.dp)
            .clip(CircleShape)
            .background(accent)
    ) {
        if (bmp != null) {
            Image(bitmap = bmp, contentDescription = initial, contentScale = ContentScale.Crop, modifier = Modifier.fillMaxSize())
        } else {
            Text(initial, style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.ExtraBold, color = Color.Black)
        }
    }
}

@Composable
private fun LanRuleSwitch(label: String, checked: Boolean, onChange: (Boolean) -> Unit) {
    Row(
        modifier = Modifier
            .fillMaxWidth()
            .height(28.dp),
        horizontalArrangement = Arrangement.SpaceBetween,
        verticalAlignment = Alignment.CenterVertically
    ) {
        Text(label, style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurface)
        Switch(
            checked = checked,
            onCheckedChange = onChange,
            modifier = Modifier.scale(0.82f)
        )
    }
}
