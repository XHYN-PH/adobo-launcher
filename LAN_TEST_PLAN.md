# Left 4 Dead 2 Android - Local Area Network (LAN) Test Plan & Protocol Verification

## 1. Scope & Objective
This test plan specifies the verification criteria and testing procedures for Milestone M6 (Local Multiplayer & Networking). Left 4 Dead 2 uses Valve's Source Engine UDP netcode over port 27015. On Android, the recompiled binary must seamlessly host listen servers, handle packet routing across POSIX sockets via `runtime/shims/ws2_32.c`, and respond to standard Valve A2S discovery queries.

---

## 2. Network Protocol Specification

### 2.1. Port Allocation
- **Listen Server Port**: UDP `27015` (bound with `SO_REUSEADDR` and `SO_BROADCAST`).
- **Client Ephemeral Port**: Dynamically allocated by kernel (`bind` with port `0`, range `1024 - 65535`).
- **LAN Broadcast Address**: `255.255.255.255:27015`.

### 2.2. A2S Packet Wire Protocol
The game server responds to standard Valve Master Server / LAN queries:
1. **A2S_INFO Request**:
   - Header: `\xFF\xFF\xFF\xFF` (`-1` as 32-bit int)
   - Type: `0x54` (`'T'`)
   - Payload: `"Source Engine Query\0"`
2. **A2S_INFO Response**:
   - Header: `\xFF\xFF\xFF\xFF`
   - Type: `0x49` (`'I'`)
   - Fields: Protocol version (`17`), Server name, Map name, Game folder (`"left4dead2"`), Game description, AppID (`550`), Player count, Max players (`4` or `8`), Server type (`'l'` for listen server), Environment (`'l'` for Linux/Android).

---

## 3. Test Cases & Verification Matrix

| Test ID | Objective | Test Procedure | Expected Result | Pass Criteria |
| :--- | :--- | :--- | :--- | :--- |
| **TC-NET-01** | Broadcast Discovery | Launch client device on same Wi-Fi subnet; trigger `showLanServerBrowser()`. | App acquires `WifiManager.MulticastLock`, broadcasts `A2S_INFO` packet to `255.255.255.255:27015`. | Server responds with `A2S_INFO` payload within 2000 ms. Server listing appears in UI dialog. |
| **TC-NET-02** | Listen Server Creation | Open in-game console; execute `map c1m1_hotel`. | Server initializes tick rate (30 Hz/60 Hz), binds UDP 27015, initializes AI Director. | Local player spawns as survivor; UDP socket actively listens; `netstat -anu` confirms `0.0.0.0:27015`. |
| **TC-NET-03** | Direct Client Connection | On secondary Android device, execute `connect <host_ip>:27015` via console. | Client connects, requests signon packet, downloads snapshot delta, loads map. | Client spawns as survivor; survivor models synchronise with <50 ms latency. |
| **TC-NET-04** | Packet Loss & Jitter Tolerance | Simulate 5% packet loss on 5 GHz Wi-Fi router. | Source Engine delta compression and entity interpolation (`cl_interp 0.1`) smoothly conceal packet drop. | Zero desync crashes; client position updates without rubber-banding. |
| **TC-NET-05** | Host Migration / Graceful Exit | Host player disconnects or exits application. | Server sends disconnect notification packet to connected peers; releases socket. | Clients return cleanly to main menu with prompt `"Server disconnected"`. No deadlock or socket leaks. |

---

## 4. Host Diagnostic Commands
During LAN testing on Linux host or via ADB:
```bash
# Verify UDP listen socket on device
adb shell "ss -uan | grep 27015"

# Send diagnostic A2S_INFO packet from host
python3 -c '
import socket
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(2.0)
s.sendto(b"\xff\xff\xff\xffTSource Engine Query\x00", ("<DEVICE_IP>", 27015))
data, addr = s.recvfrom(1400)
print("Received response from:", addr)
print("Hex dump:", data.hex())
'
```
