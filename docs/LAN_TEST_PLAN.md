# Milestone M6: LAN Co-Op & Networking Verification Plan

## 1. Network Requirements & WinSock Architecture
Left 4 Dead 2 multiplayer and listen server hosting operate over standard UDP:
- **Port**: Host defaults to UDP `27015`. Client socket binds an ephemeral local UDP port.
- **Multicast & Broadcast**: Android requires explicit `WifiManager.MulticastLock.acquire()` to receive broadcast UDP discovery packets.
- **Protocol**: Standard Source A2S query protocol (`A2S_INFO`, `0xFFFFFFFF 0x54 ...`) and Source netcode packet streams.

---

## 2. Test Cases & Acceptance Gates

| ID | Test Scenario | Procedure | Acceptance Gate |
| :--- | :--- | :--- | :--- |
| **M6.a** | Listen Server Hosting | Host console command `map c1m1_hotel` on Device 1. | Map loads, server loop binds UDP 27015, tickrate is stable at 30/60Hz. |
| **M6.b** | Native LAN Discovery & Join | Device 2 launches native LAN browser. Broadcast query sent. | Server appears in list (Host Name, Map, Player Count). Tapping "Connect" injects `connect <ip>:27015` and connects successfully. |
| **M6.c** | Direct Connect | Device 2 enters `<host_ip>:27015` manually. | Connects immediately without relying on LAN discovery broadcast. |
| **M6.d** | Campaign Addon Streaming | Host hosts custom campaign VPK not present on joiner. | Engine streams VPK chunks over UDP download path to `addons/download/` off the render thread without stalling FPS; map loads cleanly on joiner upon transfer completion. |
| **M6.e** | 4-Player 30-Min Soak | 4 devices play through full campaign chapter simultaneously under high zombie/special infected load. | 30 minutes continuous play; zero survivor state desync; zero frame drops from GC or thermal throttling. |
