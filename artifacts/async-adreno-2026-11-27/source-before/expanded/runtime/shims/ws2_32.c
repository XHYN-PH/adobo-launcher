/*
 * runtime/shims/ws2_32.c - WinSock 2 Network Emulation Shim for L4D2 Android.
 * Implements UDP/TCP sockets, broadcast sendto (LAN discovery), and socket polling.
 *
 * M6 Hard Requirement: Listen server hosting on UDP 27015, A2S query discovery,
 * and ephemeral client port binding.
 */

#include "rt.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <net/if.h>
#include <netinet/tcp.h>
#include <ifaddrs.h>
#include <sys/ioctl.h>
#include <sys/select.h>

extern int g_log_level;

#define MAX_GUEST_SOCKETS 256
static int g_sock_map[MAX_GUEST_SOCKETS];
static int g_sock_type[MAX_GUEST_SOCKETS];
static int g_wsa_initialized = 0;
static int g_last_error = 0;

static int iface_priority(const char *name) {
    if (!name) return 1;
    if (!strncmp(name, "wlan", 4)) return 5;
    if (!strncmp(name, "swlan", 5) || !strncmp(name, "ap", 2) || !strncmp(name, "softap", 6)) return 4;
    if (!strncmp(name, "eth", 3) || !strncmp(name, "rndis", 5) || !strncmp(name, "usb", 3)) return 3;
    if (!strncmp(name, "rmnet", 5) || !strncmp(name, "ccmni", 5) || !strncmp(name, "pdp", 3)) return 0;
    if (!strncmp(name, "tun", 3) || !strncmp(name, "tap", 3) || !strncmp(name, "dummy", 5)) return 0;
    return 2;
}

int net_get_local_ipv4(char *out_ip, size_t cap, uint32_t *out_nbo, uint32_t *out_bcast_nbo) {
    uint32_t best_ip = htonl(INADDR_LOOPBACK);
    uint32_t best_bcast = htonl(INADDR_BROADCAST);
    int best_prio = -1;
    struct ifaddrs *ifap = NULL;

    if (getifaddrs(&ifap) == 0 && ifap) {
        for (struct ifaddrs *ifa = ifap; ifa != NULL; ifa = ifa->ifa_next) {
            if (!ifa->ifa_addr || ifa->ifa_addr->sa_family != AF_INET) continue;
            if (!(ifa->ifa_flags & IFF_UP) || (ifa->ifa_flags & IFF_LOOPBACK)) continue;
            struct sockaddr_in *sin = (struct sockaddr_in *)ifa->ifa_addr;
            uint32_t ip = sin->sin_addr.s_addr;
            if (ip == 0 || ip == htonl(INADDR_LOOPBACK)) continue;

            int prio = iface_priority(ifa->ifa_name);
            if (prio > best_prio) {
                best_prio = prio;
                best_ip = ip;
                if (ifa->ifa_netmask && ifa->ifa_netmask->sa_family == AF_INET) {
                    uint32_t mask = ((struct sockaddr_in *)ifa->ifa_netmask)->sin_addr.s_addr;
                    best_bcast = (ip & mask) | ~mask;
                } else {
                    best_bcast = htonl(INADDR_BROADCAST);
                }
            }
        }
        freeifaddrs(ifap);
    }

    if (out_ip && cap > 0) {
        struct in_addr a;
        a.s_addr = best_ip;
        if (!inet_ntop(AF_INET, &a, out_ip, (socklen_t)cap)) {
            snprintf(out_ip, cap, "127.0.0.1");
        }
    }
    if (out_nbo) *out_nbo = best_ip;
    if (out_bcast_nbo) *out_bcast_nbo = best_bcast;
    return best_prio >= 0 ? 1 : 0;
}

uint32_t net_get_local_ipv4_nbo(void) {
    uint32_t ip = 0;
    net_get_local_ipv4(NULL, 0, &ip, NULL);
    return ip;
}

uint32_t net_get_local_bcast_nbo(void) {
    uint32_t bc = 0;
    net_get_local_ipv4(NULL, 0, NULL, &bc);
    return bc;
}

static void set_wsa_error(CPU *c, int err) {
    g_last_error = err;
    if (c && c->fs_base) {
        M32(c->fs_base + 0x34) = (uint32_t)err;
    }
}

static void init_sock_table(void) {
    static int inited = 0;
    if (!inited) {
        for (int i = 0; i < MAX_GUEST_SOCKETS; i++) {
            g_sock_map[i] = -1;
            g_sock_type[i] = 0;
        }
        inited = 1;
    }
}

static int alloc_guest_socket(int fd, int type) {
    init_sock_table();
    for (int i = 1; i < MAX_GUEST_SOCKETS; i++) {
        if (g_sock_map[i] == -1) {
            g_sock_map[i] = fd;
            g_sock_type[i] = type;
            return i;
        }
    }
    return -1;
}

static int get_host_fd(int s) {
    if (s <= 0 || s >= MAX_GUEST_SOCKETS) return -1;
    return g_sock_map[s];
}

static void free_guest_socket(int s) {
    if (s > 0 && s < MAX_GUEST_SOCKETS) {
        if (g_sock_map[s] != -1) {
            close(g_sock_map[s]);
            g_sock_map[s] = -1;
            g_sock_type[s] = 0;
        }
    }
}

/* WSAStartup(WORD wVersionRequired, LPWSADATA lpWSAData) */
void shim_WSAStartup(CPU *c) {
    uint32_t wVersionRequired = ARG(0);
    uint32_t lpWSAData = ARG(1);
    (void)wVersionRequired;

    init_sock_table();
    g_wsa_initialized = 1;

    if (lpWSAData) {
        memset(HOST_PTR(lpWSAData), 0, 400);
        M16(lpWSAData + 0) = 0x0202; /* wVersion = 2.2 */
        M16(lpWSAData + 2) = 0x0202; /* wHighVersion = 2.2 */
        snprintf((char *)HOST_PTR(lpWSAData + 4), 257, "WinSock 2.0 (L4D2-Android)");
        snprintf((char *)HOST_PTR(lpWSAData + 261), 129, "Running on POSIX Sockets");
    }

    RET(0, 2);
}

/* WSACleanup() */
void shim_WSACleanup(CPU *c) {
    g_wsa_initialized = 0;
    RET(0, 0);
}

/* WSAGetLastError() */
void shim_WSAGetLastError(CPU *c) {
    RET(g_last_error, 0);
}

/* WSASetLastError(int iError) */
void shim_WSASetLastError(CPU *c) {
    set_wsa_error(c, (int)ARG(0));
    RET(0, 1);
}

/* socket(int af, int type, int protocol) */
void shim_socket(CPU *c) {
    int af = (int)ARG(0);
    int type = (int)ARG(1);
    int protocol = (int)ARG(2);

    int host_fd = socket(af, type, protocol);
    if (host_fd < 0) {
        set_wsa_error(c, 10050); /* WSAENETDOWN */
        RET(~0u, 3);
    }

    /* Enable broadcast for UDP discovery. Do NOT unconditionally set SO_REUSEADDR on UDP sockets!
     * On Linux, SO_REUSEADDR on UDP allows multiple sockets in the same process to bind to the
     * exact same port (e.g. 27015), hijacking incoming packets from the listen server and breaking
     * client-server connection! */
    if (type == SOCK_DGRAM) {
        int opt = 1;
        setsockopt(host_fd, SOL_SOCKET, SO_BROADCAST, &opt, sizeof(opt));
    }

    int gs = alloc_guest_socket(host_fd, type);
    if (gs < 0) {
        close(host_fd);
        set_wsa_error(c, 10055); /* WSAENOBUFS */
        RET(~0u, 3);
    }

    RET((uint32_t)gs, 3);
}

/* closesocket(SOCKET s) */
void shim_closesocket(CPU *c) {
    int s = (int)ARG(0);
    free_guest_socket(s);
    RET(0, 1);
}

/* bind(SOCKET s, const struct sockaddr *name, int namelen) */
void shim_bind(CPU *c) {
    int s = (int)ARG(0);
    uint32_t name_ptr = ARG(1);
    int namelen = (int)ARG(2);

    int fd = get_host_fd(s);
    if (fd < 0) {
        set_wsa_error(c, 10038); /* WSAENOTSOCK */
        RET(~0u, 3);
    }

    struct sockaddr *addr = (struct sockaddr *)HOST_PTR(name_ptr);
    struct sockaddr_in *sin = (struct sockaddr_in *)addr;
    int port = sin ? ntohs(sin->sin_port) : 0;
    int res = bind(fd, addr, (socklen_t)namelen);
    if (res < 0) {
        LOG("[NET] bind(sock=%d, fd=%d, port=%d) FAILED (errno=%d, WSAEADDRINUSE)", s, fd, port, errno);
        set_wsa_error(c, 10048); /* WSAEADDRINUSE */
        RET(~0u, 3);
    }

    LOG("[NET] bind(sock=%d, fd=%d, port=%d) SUCCESS", s, fd, port);
    RET(0, 3);
}

/* connect(SOCKET s, const struct sockaddr *name, int namelen) */
void shim_connect(CPU *c) {
    int s = (int)ARG(0);
    uint32_t name_ptr = ARG(1);
    int namelen = (int)ARG(2);
    int fd = get_host_fd(s);
    if (fd < 0) { set_wsa_error(c, 10038); RET(~0u, 3); }
    const struct sockaddr *to = name_ptr ? (const struct sockaddr *)HOST_PTR(name_ptr) : NULL;
    if (to && namelen >= (int)sizeof(struct sockaddr_in)) {
        struct sockaddr_in *sin = (struct sockaddr_in *)to;
        LOG("[NET] connect(s=%d, fd=%d, to=%s:%d)", s, fd, inet_ntoa(sin->sin_addr), ntohs(sin->sin_port));
    }
    int res = connect(fd, to, (socklen_t)namelen);
    if (res < 0) {
        set_wsa_error(c, (errno == EINPROGRESS || errno == EWOULDBLOCK || errno == EAGAIN) ? 10035 : 10061);
        RET(~0u, 3);
    }
    RET(0, 3);
}

/* listen(SOCKET s, int backlog) */
void shim_listen(CPU *c) {
    int s = (int)ARG(0);
    int backlog = (int)ARG(1);
    int fd = get_host_fd(s);
    if (fd < 0) { set_wsa_error(c, 10038); RET(~0u, 2); }
    int res = listen(fd, backlog);
    RET(res < 0 ? ~0u : 0, 2);
}

/* accept(SOCKET s, struct sockaddr *addr, int *addrlen) */
void shim_accept(CPU *c) {
    int s = (int)ARG(0);
    uint32_t addr_ptr = ARG(1);
    uint32_t len_ptr = ARG(2);
    int fd = get_host_fd(s);
    if (fd < 0) { set_wsa_error(c, 10038); RET(~0u, 3); }
    socklen_t slen = len_ptr ? (socklen_t)M32(len_ptr) : 0;
    int client_fd = accept(fd, addr_ptr ? (struct sockaddr *)HOST_PTR(addr_ptr) : NULL, len_ptr ? &slen : NULL);
    if (client_fd < 0) { set_wsa_error(c, 10035); RET(~0u, 3); }
    if (len_ptr) M32(len_ptr) = (uint32_t)slen;
    int gs = alloc_guest_socket(client_fd, SOCK_STREAM);
    RET(gs < 0 ? ~0u : (uint32_t)gs, 3);
}

/* send(SOCKET s, const char *buf, int len, int flags) */
void shim_send(CPU *c) {
    int s = (int)ARG(0);
    uint32_t buf_ptr = ARG(1);
    int len = (int)ARG(2);
    int flags = (int)ARG(3);
    int fd = get_host_fd(s);
    if (fd < 0) { set_wsa_error(c, 10038); RET(~0u, 4); }
    ssize_t n = send(fd, HOST_PTR(buf_ptr), (size_t)len, flags);
    if (len > 0 && g_log_level >= 2) {
        LOG("[NET] send(s=%d, fd=%d, len=%d) -> %zd (errno=%d)", s, fd, len, n, errno);
    }
    if (n < 0) { set_wsa_error(c, (errno == EAGAIN || errno == EWOULDBLOCK) ? 10035 : 10054); RET(~0u, 4); }
    RET((uint32_t)n, 4);
}

/* recv(SOCKET s, char *buf, int len, int flags) */
void shim_recv(CPU *c) {
    int s = (int)ARG(0);
    uint32_t buf_ptr = ARG(1);
    int len = (int)ARG(2);
    int flags = (int)ARG(3);
    int fd = get_host_fd(s);
    if (fd < 0) { set_wsa_error(c, 10038); RET(~0u, 4); }
    ssize_t n = recv(fd, HOST_PTR(buf_ptr), (size_t)len, flags);
    if (n > 0 && g_log_level >= 2) {
        LOG("[NET] recv(s=%d, fd=%d, len=%d) -> %zd", s, fd, len, n);
    }
    if (n < 0) { set_wsa_error(c, (errno == EAGAIN || errno == EWOULDBLOCK) ? 10035 : 10054); RET(~0u, 4); }
    RET((uint32_t)n, 4);
}

/* sendto(SOCKET s, const char *buf, int len, int flags, const struct sockaddr *to, int tolen) */
void shim_sendto(CPU *c) {
    int s = (int)ARG(0);
    uint32_t buf_ptr = ARG(1);
    int len = (int)ARG(2);
    int flags = (int)ARG(3);
    uint32_t to_ptr = ARG(4);
    int tolen = (int)ARG(5);

    int fd = get_host_fd(s);
    if (fd < 0) {
        set_wsa_error(c, 10038);
        RET(~0u, 6);
    }

    const void *buf = HOST_PTR(buf_ptr);
    const struct sockaddr *to = to_ptr ? (const struct sockaddr *)HOST_PTR(to_ptr) : NULL;

    ssize_t sent = sendto(fd, buf, (size_t)len, flags, to, (socklen_t)tolen);
    struct sockaddr_in *sin_to = (struct sockaddr_in *)to;
    if (len > 0 && g_log_level >= 2) {
        if (sin_to) {
            LOG("[NET] sendto(s=%d, fd=%d, len=%d, to=%s:%d) -> %zd (errno=%d)",
                s, fd, len, inet_ntoa(sin_to->sin_addr), ntohs(sin_to->sin_port), sent, errno);
        } else {
            LOG("[NET] sendto(s=%d, fd=%d, len=%d, to=NULL) -> %zd (errno=%d)",
                s, fd, len, sent, errno);
        }
    }
    if (sent < 0) {
        set_wsa_error(c, (errno == EAGAIN || errno == EWOULDBLOCK) ? 10035 /* WSAEWOULDBLOCK */ : 10054);
        RET(~0u, 6);
    }

    RET((uint32_t)sent, 6);
}

/* recvfrom(SOCKET s, char *buf, int len, int flags, struct sockaddr *from, int *fromlen) */
void shim_recvfrom(CPU *c) {
    int s = (int)ARG(0);
    uint32_t buf_ptr = ARG(1);
    int len = (int)ARG(2);
    int flags = (int)ARG(3);
    uint32_t from_ptr = ARG(4);
    uint32_t fromlen_ptr = ARG(5);

    int fd = get_host_fd(s);
    if (fd < 0) {
        set_wsa_error(c, 10038);
        RET(~0u, 6);
    }

    void *buf = HOST_PTR(buf_ptr);
    struct sockaddr *from = from_ptr ? (struct sockaddr *)HOST_PTR(from_ptr) : NULL;
    socklen_t slen = (fromlen_ptr && M32(fromlen_ptr) >= sizeof(struct sockaddr_in)) ? (socklen_t)M32(fromlen_ptr) : sizeof(struct sockaddr_in);

    ssize_t recvd = recvfrom(fd, buf, (size_t)len, flags, from, from_ptr ? &slen : NULL);
    if (recvd > 0 && from && g_log_level >= 2) {
        struct sockaddr_in *sin_from = (struct sockaddr_in *)from;
        LOG("[NET] recvfrom(s=%d, fd=%d, len=%d, from=%s:%d)",
            s, fd, (int)recvd, inet_ntoa(sin_from->sin_addr), ntohs(sin_from->sin_port));
    }
    if (recvd < 0) {
        set_wsa_error(c, (errno == EAGAIN || errno == EWOULDBLOCK) ? 10035 : 10054);
        RET(~0u, 6);
    }

    if (fromlen_ptr) {
        M32(fromlen_ptr) = (uint32_t)slen;
    }

    RET((uint32_t)recvd, 6);
}

static int map_winsock_opt(int level, int optname, int *out_level, int *out_opt) {
    if (level == 0xFFFF) {
        *out_level = SOL_SOCKET;
        switch (optname) {
        case 0x0004: *out_opt = SO_REUSEADDR; return 1;
        case 0x0008: *out_opt = SO_KEEPALIVE; return 1;
        case 0x0020: *out_opt = SO_BROADCAST; return 1;
        case 0x0080: *out_opt = SO_LINGER; return 1;
        case 0x1001: *out_opt = SO_SNDBUF; return 1;
        case 0x1002: *out_opt = SO_RCVBUF; return 1;
        case 0x1005: *out_opt = SO_SNDTIMEO; return 1;
        case 0x1006: *out_opt = SO_RCVTIMEO; return 1;
        case 0x1007: *out_opt = SO_ERROR; return 1;
        case 0x1008: *out_opt = SO_TYPE; return 1;
        default: return 0;
        }
    }
    if (level == 0 /* IPPROTO_IP */) {
        *out_level = IPPROTO_IP;
        switch (optname) {
        case 4:  *out_opt = IP_TTL; return 1;
        case 10: *out_opt = IP_MULTICAST_TTL; return 1;
        case 11: *out_opt = IP_MULTICAST_LOOP; return 1;
        case 12: *out_opt = IP_ADD_MEMBERSHIP; return 1;
        case 13: *out_opt = IP_DROP_MEMBERSHIP; return 1;
        default: return 0;
        }
    }
    if (level == IPPROTO_TCP) {
        *out_level = IPPROTO_TCP;
        if (optname == 1) { *out_opt = TCP_NODELAY; return 1; }
    }
    return 0;
}

/* setsockopt(SOCKET s, int level, int optname, const char *optval, int optlen) */
void shim_setsockopt(CPU *c) {
    int s = (int)ARG(0);
    int level = (int)ARG(1);
    int optname = (int)ARG(2);
    uint32_t optval_ptr = ARG(3);
    int optlen = (int)ARG(4);
    int fd = get_host_fd(s);
    if (fd >= 0 && optval_ptr) {
        int hlevel = level, hopt = optname;
        if (!map_winsock_opt(level, optname, &hlevel, &hopt)) {
            RET(0, 5);
        }
        /* Never enable SO_REUSEADDR on UDP sockets: prevents another socket from stealing port 27015. */
        if (hlevel == SOL_SOCKET && hopt == SO_REUSEADDR && g_sock_type[s] == SOCK_DGRAM) {
            RET(0, 5);
        }
        if (hlevel == SOL_SOCKET && (hopt == SO_SNDTIMEO || hopt == SO_RCVTIMEO) && optlen >= 4) {
            uint32_t ms = M32(optval_ptr);
            struct timeval tv = { (time_t)(ms / 1000), (suseconds_t)((ms % 1000) * 1000) };
            setsockopt(fd, hlevel, hopt, &tv, sizeof(tv));
        } else {
            setsockopt(fd, hlevel, hopt, HOST_PTR(optval_ptr), (socklen_t)optlen);
        }
    }
    RET(0, 5);
}

/* ioctlsocket(SOCKET s, long cmd, u_long *argp) */
void shim_ioctlsocket(CPU *c) {
    int s = (int)ARG(0);
    uint32_t cmd = ARG(1);
    uint32_t argp_ptr = ARG(2);

    int fd = get_host_fd(s);
    if (fd < 0) {
        set_wsa_error(c, 10038);
        RET(~0u, 3);
    }

    /* FIONBIO = 0x8004667E: non-blocking mode */
    if (cmd == 0x8004667E && argp_ptr) {
        uint32_t mode = M32(argp_ptr);
        int flags = fcntl(fd, F_GETFL, 0);
        if (flags < 0) flags = 0;
        if (mode) {
            fcntl(fd, F_SETFL, flags | O_NONBLOCK);
        } else {
            fcntl(fd, F_SETFL, flags & ~O_NONBLOCK);
        }
        RET(0, 3);
    }

    /* FIONREAD = 0x4004667F: bytes available to read */
    if (cmd == 0x4004667F && argp_ptr) {
        int bytes = 0;
        if (ioctl(fd, FIONREAD, &bytes) == 0) {
            M32(argp_ptr) = (uint32_t)bytes;
        } else {
            M32(argp_ptr) = 0;
        }
        RET(0, 3);
    }

    LOG("[NET] ioctlsocket(s=%d, fd=%d, cmd=0x%08X) unhandled", s, fd, cmd);
    RET(0, 3);
}

/* getsockopt(SOCKET s, int level, int optname, char *optval, int *optlen) */
void shim_getsockopt(CPU *c) {
    int s = (int)ARG(0);
    int level = (int)ARG(1);
    int optname = (int)ARG(2);
    uint32_t optval_ptr = ARG(3);
    uint32_t optlen_ptr = ARG(4);
    int fd = get_host_fd(s);
    if (fd < 0) { set_wsa_error(c, 10038); RET(~0u, 5); }
    int hlevel = level, hopt = optname;
    if (!map_winsock_opt(level, optname, &hlevel, &hopt)) {
        if (optval_ptr && optlen_ptr && M32(optlen_ptr) >= 4) M32(optval_ptr) = 0;
        RET(0, 5);
    }
    socklen_t olen = optlen_ptr ? (socklen_t)M32(optlen_ptr) : 0;
    if (hlevel == SOL_SOCKET && (hopt == SO_SNDTIMEO || hopt == SO_RCVTIMEO) && optval_ptr && olen >= 4) {
        struct timeval tv = {0, 0};
        socklen_t tvlen = sizeof(tv);
        int res = getsockopt(fd, hlevel, hopt, &tv, &tvlen);
        if (res < 0) { set_wsa_error(c, 10042); RET(~0u, 5); }
        M32(optval_ptr) = (uint32_t)(tv.tv_sec * 1000 + tv.tv_usec / 1000);
        M32(optlen_ptr) = 4;
        RET(0, 5);
    }
    int res = getsockopt(fd, hlevel, hopt, optval_ptr ? HOST_PTR(optval_ptr) : NULL, &olen);
    if (optlen_ptr) M32(optlen_ptr) = (uint32_t)olen;
    if (res < 0) {
        set_wsa_error(c, 10042);
        RET(~0u, 5);
    }
    RET(0, 5);
}

/* select(int nfds, fd_set *readfds, fd_set *writefds, fd_set *exceptfds, const struct timeval *timeout) */
void shim_select(CPU *c) {
    uint32_t r_ptr = ARG(1);
    uint32_t w_ptr = ARG(2);
    uint32_t e_ptr = ARG(3);
    uint32_t t_ptr = ARG(4);

    fd_set rfds, wfds;
    FD_ZERO(&rfds);
    FD_ZERO(&wfds);
    int max_fd = -1;

    if (r_ptr) {
        uint32_t cnt = M32(r_ptr);
        for (uint32_t i = 0; i < cnt && i < 64; i++) {
            int gs = (int)M32(r_ptr + 4 + i * 4);
            int fd = get_host_fd(gs);
            if (fd >= 0) {
                FD_SET(fd, &rfds);
                if (fd > max_fd) max_fd = fd;
            }
        }
    }

    if (w_ptr) {
        uint32_t cnt = M32(w_ptr);
        for (uint32_t i = 0; i < cnt && i < 64; i++) {
            int gs = (int)M32(w_ptr + 4 + i * 4);
            int fd = get_host_fd(gs);
            if (fd >= 0) {
                FD_SET(fd, &wfds);
                if (fd > max_fd) max_fd = fd;
            }
        }
    }

    struct timeval tv = {0, 0};
    if (t_ptr) {
        tv.tv_sec = (time_t)M32(t_ptr);
        tv.tv_usec = (suseconds_t)M32(t_ptr + 4);
    }

    int n = select(max_fd + 1, r_ptr ? &rfds : NULL, w_ptr ? &wfds : NULL, NULL, t_ptr ? &tv : NULL);
    if (n < 0) {
        set_wsa_error(c, 10093);
        RET(~0u, 5);
    }

    /* Filter back results into guest fd_sets */
    uint32_t out_r = 0;
    if (r_ptr) {
        uint32_t cnt = M32(r_ptr);
        uint32_t out_socks[64];
        for (uint32_t i = 0; i < cnt && i < 64; i++) {
            int gs = (int)M32(r_ptr + 4 + i * 4);
            int fd = get_host_fd(gs);
            if (fd >= 0 && FD_ISSET(fd, &rfds)) {
                out_socks[out_r++] = (uint32_t)gs;
            }
        }
        M32(r_ptr) = out_r;
        for (uint32_t i = 0; i < out_r; i++) {
            M32(r_ptr + 4 + i * 4) = out_socks[i];
        }
    }

    uint32_t out_w = 0;
    if (w_ptr) {
        uint32_t cnt = M32(w_ptr);
        uint32_t out_socks[64];
        for (uint32_t i = 0; i < cnt && i < 64; i++) {
            int gs = (int)M32(w_ptr + 4 + i * 4);
            int fd = get_host_fd(gs);
            if (fd >= 0 && FD_ISSET(fd, &wfds)) {
                out_socks[out_w++] = (uint32_t)gs;
            }
        }
        M32(w_ptr) = out_w;
        for (uint32_t i = 0; i < out_w; i++) {
            M32(w_ptr + 4 + i * 4) = out_socks[i];
        }
    }

    if (e_ptr) {
        M32(e_ptr) = 0;
    }

    RET(out_r + out_w, 5);
}

/* getsockname(SOCKET s, struct sockaddr *name, int *namelen) */
void shim_getsockname(CPU *c) {
    int s = (int)ARG(0);
    uint32_t name_ptr = ARG(1);
    uint32_t namelen_ptr = ARG(2);

    int fd = get_host_fd(s);
    if (fd < 0) {
        set_wsa_error(c, 10038);
        RET(~0u, 3);
    }

    struct sockaddr *name = (struct sockaddr *)HOST_PTR(name_ptr);
    socklen_t slen = (namelen_ptr && M32(namelen_ptr) >= sizeof(struct sockaddr_in)) ? (socklen_t)M32(namelen_ptr) : sizeof(struct sockaddr_in);
    int res = getsockname(fd, name, &slen);
    if (res < 0) {
        set_wsa_error(c, 10014);
        RET(~0u, 3);
    }

    if (namelen_ptr) {
        M32(namelen_ptr) = (uint32_t)slen;
    }
    RET(0, 3);
}

/* Byte swap helpers */
void shim_htons(CPU *c) { RET((uint32_t)htons((uint16_t)ARG(0)), 1); }
void shim_ntohs(CPU *c) { RET((uint32_t)ntohs((uint16_t)ARG(0)), 1); }
void shim_htonl(CPU *c) { RET(htonl(ARG(0)), 1); }
void shim_ntohl(CPU *c) { RET(ntohl(ARG(0)), 1); }

/* inet_addr(const char *cp) */
void shim_inet_addr(CPU *c) {
    const char *cp = (const char *)HOST_PTR(ARG(0));
    RET((uint32_t)inet_addr(cp ? cp : "0.0.0.0"), 1);
}

/* gethostname(char *name, int namelen) */
void shim_gethostname(CPU *c) {
    uint32_t name_ptr = ARG(0);
    int namelen = (int)ARG(1);
    if (name_ptr && namelen > 1) {
        char host[256] = {0};
        if (gethostname(host, sizeof(host) - 1) != 0 || !host[0] || !strcasecmp(host, "localhost")) {
            snprintf(host, sizeof(host), "L4D2-Android");
        }
        snprintf((char *)HOST_PTR(name_ptr), (size_t)namelen, "%s", host);
    }
    RET(0, 2);
}

/* gethostbyname(const char *name) */
void shim_gethostbyname(CPU *c) {
    static uint32_t g_hostent_guest = 0;
    static uint32_t g_name_p = 0;
    static uint32_t g_ip_p = 0;
    static uint32_t g_list_p = 0;
    if (!g_hostent_guest) {
        g_hostent_guest = gmalloc(128);
        g_name_p = gmalloc(128);
        g_ip_p = gmalloc(4);
        g_list_p = gmalloc(8);
        M32(g_list_p + 0) = g_ip_p;
        M32(g_list_p + 4) = 0;
        M32(g_hostent_guest + 0) = g_name_p;
        M32(g_hostent_guest + 4) = 0;
        M16(g_hostent_guest + 8) = 2; /* AF_INET */
        M16(g_hostent_guest + 10) = 4;
        M32(g_hostent_guest + 12) = g_list_p;
    }

    const char *q = ARG(0) ? GSTR(ARG(0)) : "";
    char self_host[256] = {0};
    gethostname(self_host, sizeof(self_host) - 1);

    uint32_t resolved_nbo = 0;
    char resolved_name[127] = "L4D2-Android";

    if (!q || !q[0] || !strcasecmp(q, "L4D2-Android") ||
        (self_host[0] && strcasecmp(self_host, "localhost") != 0 && !strcasecmp(q, self_host))) {
        char ip_str[32] = {0};
        net_get_local_ipv4(ip_str, sizeof(ip_str), &resolved_nbo, NULL);
        snprintf(resolved_name, sizeof(resolved_name), "%s", (q && q[0]) ? q : "L4D2-Android");
        LOG("[NET] gethostbyname('%s') -> local LAN IP %s", q ? q : "", ip_str);
    } else if (!strcasecmp(q, "localhost")) {
        resolved_nbo = htonl(INADDR_LOOPBACK);
        snprintf(resolved_name, sizeof(resolved_name), "localhost");
    } else {
        struct in_addr ina;
        if (inet_pton(AF_INET, q, &ina) == 1) {
            resolved_nbo = ina.s_addr;
            snprintf(resolved_name, sizeof(resolved_name), "%s", q);
        } else {
            struct addrinfo hints = {0}, *res = NULL;
            hints.ai_family = AF_INET;
            if (getaddrinfo(q, NULL, &hints, &res) == 0 && res) {
                resolved_nbo = ((struct sockaddr_in *)res->ai_addr)->sin_addr.s_addr;
                snprintf(resolved_name, sizeof(resolved_name), "%s", q);
                freeaddrinfo(res);
            } else {
                if (res) freeaddrinfo(res);
                set_wsa_error(c, 11001); /* WSAHOST_NOT_FOUND */
                RET(0, 1);
            }
        }
    }

    snprintf(GSTR(g_name_p), 127, "%s", resolved_name);
    M32(g_ip_p) = resolved_nbo;
    RET(g_hostent_guest, 1);
}

/* WSASendTo */
void shim_WSASendTo(CPU *c) {
    int s = (int)ARG(0);
    uint32_t bufs = ARG(1);
    uint32_t cnt = ARG(2);
    uint32_t sent_ptr = ARG(3);
    int flags = (int)ARG(4);
    uint32_t to_ptr = ARG(5);
    int tolen = (int)ARG(6);
    int fd = get_host_fd(s);
    if (fd < 0) {
        set_wsa_error(c, 10038);
        RET(~0u, 9);
    }

    const struct sockaddr *to = to_ptr ? (const struct sockaddr *)HOST_PTR(to_ptr) : NULL;

    uint32_t total_len = 0;
    for (uint32_t i = 0; i < cnt && i < 16; i++) {
        total_len += M32(bufs + i * 8 + 0);
    }

    uint8_t stack_buf[4096];
    uint8_t *send_buf = stack_buf;
    if (total_len > sizeof(stack_buf)) {
        send_buf = (uint8_t *)malloc(total_len);
    }

    uint32_t offset = 0;
    for (uint32_t i = 0; i < cnt && i < 16; i++) {
        uint32_t blen = M32(bufs + i * 8 + 0);
        uint32_t bptr = M32(bufs + i * 8 + 4);
        if (blen && bptr) {
            memcpy(send_buf + offset, HOST_PTR(bptr), blen);
            offset += blen;
        }
    }

    ssize_t n = sendto(fd, send_buf, (size_t)total_len, flags, to, (socklen_t)tolen);
    if (send_buf != stack_buf) free(send_buf);

    if (g_log_level >= 2 || n < 0) {
        if (to && tolen >= (int)sizeof(struct sockaddr_in)) {
            struct sockaddr_in *sin_to = (struct sockaddr_in *)to;
            LOG("[NET] WSASendTo(s=%d, fd=%d, cnt=%d, total=%d, to=%s:%d) -> %zd (errno=%d)",
                s, fd, cnt, total_len, inet_ntoa(sin_to->sin_addr), ntohs(sin_to->sin_port), n, errno);
        } else {
            LOG("[NET] WSASendTo(s=%d, fd=%d, cnt=%d, total=%d, to=NULL) -> %zd (errno=%d)",
                s, fd, cnt, total_len, n, errno);
        }
    }

    if (n < 0) {
        set_wsa_error(c, (errno == EAGAIN || errno == EWOULDBLOCK) ? 10035 : 10054);
        RET(~0u, 9);
    }

    if (sent_ptr) {
        M32(sent_ptr) = (uint32_t)n;
    }
    RET(0, 9);
}

/* __WSAFDIsSet */
void shim___WSAFDIsSet(CPU *c) {
    int s = (int)ARG(0);
    uint32_t set_ptr = ARG(1);
    if (set_ptr) {
        uint32_t cnt = M32(set_ptr);
        for (uint32_t i = 0; i < cnt && i < 64; i++) {
            if ((int)M32(set_ptr + 4 + i * 4) == s) RET(1, 2);
        }
    }
    RET(0, 2);
}

static const ShimDef ws2_defs[] = {
    {"ws2_32.dll", "WSAStartup", shim_WSAStartup},
    {"ws2_32.dll", "WSACleanup", shim_WSACleanup},
    {"ws2_32.dll", "WSAGetLastError", shim_WSAGetLastError},
    {"ws2_32.dll", "WSASetLastError", shim_WSASetLastError},
    {"ws2_32.dll", "socket", shim_socket},
    {"ws2_32.dll", "closesocket", shim_closesocket},
    {"ws2_32.dll", "bind", shim_bind},
    {"ws2_32.dll", "connect", shim_connect},
    {"ws2_32.dll", "listen", shim_listen},
    {"ws2_32.dll", "accept", shim_accept},
    {"ws2_32.dll", "send", shim_send},
    {"ws2_32.dll", "recv", shim_recv},
    {"ws2_32.dll", "sendto", shim_sendto},
    {"ws2_32.dll", "recvfrom", shim_recvfrom},
    {"ws2_32.dll", "setsockopt", shim_setsockopt},
    {"ws2_32.dll", "getsockopt", shim_getsockopt},
    {"ws2_32.dll", "ioctlsocket", shim_ioctlsocket},
    {"ws2_32.dll", "select", shim_select},
    {"ws2_32.dll", "getsockname", shim_getsockname},
    {"ws2_32.dll", "htons", shim_htons},
    {"ws2_32.dll", "ntohs", shim_ntohs},
    {"ws2_32.dll", "htonl", shim_htonl},
    {"ws2_32.dll", "ntohl", shim_ntohl},
    {"ws2_32.dll", "inet_addr", shim_inet_addr},
    {"ws2_32.dll", "gethostname", shim_gethostname},
    {"ws2_32.dll", "gethostbyname", shim_gethostbyname},
    {"ws2_32.dll", "WSASendTo", shim_WSASendTo},
    {"ws2_32.dll", "__WSAFDIsSet", shim___WSAFDIsSet},

    {"wsock32.dll", "WSAStartup", shim_WSAStartup},
    {"wsock32.dll", "WSACleanup", shim_WSACleanup},
    {"wsock32.dll", "WSAGetLastError", shim_WSAGetLastError},
    {"wsock32.dll", "WSASetLastError", shim_WSASetLastError},
    {"wsock32.dll", "socket", shim_socket},
    {"wsock32.dll", "closesocket", shim_closesocket},
    {"wsock32.dll", "bind", shim_bind},
    {"wsock32.dll", "connect", shim_connect},
    {"wsock32.dll", "listen", shim_listen},
    {"wsock32.dll", "accept", shim_accept},
    {"wsock32.dll", "send", shim_send},
    {"wsock32.dll", "recv", shim_recv},
    {"wsock32.dll", "sendto", shim_sendto},
    {"wsock32.dll", "recvfrom", shim_recvfrom},
    {"wsock32.dll", "setsockopt", shim_setsockopt},
    {"wsock32.dll", "getsockopt", shim_getsockopt},
    {"wsock32.dll", "ioctlsocket", shim_ioctlsocket},
    {"wsock32.dll", "select", shim_select},
    {"wsock32.dll", "getsockname", shim_getsockname},
    {"wsock32.dll", "htons", shim_htons},
    {"wsock32.dll", "ntohs", shim_ntohs},
    {"wsock32.dll", "htonl", shim_htonl},
    {"wsock32.dll", "ntohl", shim_ntohl},
    {"wsock32.dll", "inet_addr", shim_inet_addr},
    {"wsock32.dll", "gethostname", shim_gethostname},
    {"wsock32.dll", "gethostbyname", shim_gethostbyname},
    {"wsock32.dll", "WSASendTo", shim_WSASendTo},
    {"wsock32.dll", "__WSAFDIsSet", shim___WSAFDIsSet},

    /* Ordinals */
    {"ws2_32.dll", "#1", shim_accept},
    {"ws2_32.dll", "#2", shim_bind},
    {"ws2_32.dll", "#3", shim_closesocket},
    {"ws2_32.dll", "#4", shim_connect},
    {"ws2_32.dll", "#6", shim_getsockname},
    {"ws2_32.dll", "#7", shim_getsockopt},
    {"ws2_32.dll", "#8", shim_htonl},
    {"ws2_32.dll", "#9", shim_htons},
    {"ws2_32.dll", "#10", shim_inet_addr},
    {"ws2_32.dll", "#12", shim_ioctlsocket},
    {"ws2_32.dll", "#13", shim_listen},
    {"ws2_32.dll", "#14", shim_ntohl},
    {"ws2_32.dll", "#15", shim_ntohs},
    {"ws2_32.dll", "#16", shim_recv},
    {"ws2_32.dll", "#17", shim_recvfrom},
    {"ws2_32.dll", "#18", shim_select},
    {"ws2_32.dll", "#19", shim_send},
    {"ws2_32.dll", "#20", shim_sendto},
    {"ws2_32.dll", "#21", shim_setsockopt},
    {"ws2_32.dll", "#23", shim_socket},
    {"ws2_32.dll", "#52", shim_gethostbyname},
    {"ws2_32.dll", "#57", shim_gethostname},
    {"ws2_32.dll", "#111", shim_WSASetLastError},
    {"ws2_32.dll", "#112", shim_WSAGetLastError},
    {"ws2_32.dll", "#115", shim_WSAStartup},
    {"ws2_32.dll", "#116", shim_WSACleanup},
    {"ws2_32.dll", "#151", shim___WSAFDIsSet},

    {"wsock32.dll", "#1", shim_accept},
    {"wsock32.dll", "#2", shim_bind},
    {"wsock32.dll", "#3", shim_closesocket},
    {"wsock32.dll", "#4", shim_connect},
    {"wsock32.dll", "#6", shim_getsockname},
    {"wsock32.dll", "#7", shim_getsockopt},
    {"wsock32.dll", "#8", shim_htonl},
    {"wsock32.dll", "#9", shim_htons},
    {"wsock32.dll", "#10", shim_inet_addr},
    {"wsock32.dll", "#12", shim_ioctlsocket},
    {"wsock32.dll", "#13", shim_listen},
    {"wsock32.dll", "#14", shim_ntohl},
    {"wsock32.dll", "#15", shim_ntohs},
    {"wsock32.dll", "#16", shim_recv},
    {"wsock32.dll", "#17", shim_recvfrom},
    {"wsock32.dll", "#18", shim_select},
    {"wsock32.dll", "#19", shim_send},
    {"wsock32.dll", "#20", shim_sendto},
    {"wsock32.dll", "#21", shim_setsockopt},
    {"wsock32.dll", "#23", shim_socket},
    {"wsock32.dll", "#52", shim_gethostbyname},
    {"wsock32.dll", "#57", shim_gethostname},
    {"wsock32.dll", "#111", shim_WSASetLastError},
    {"wsock32.dll", "#112", shim_WSAGetLastError},
    {"wsock32.dll", "#115", shim_WSAStartup},
    {"wsock32.dll", "#116", shim_WSACleanup},
    {"wsock32.dll", "#151", shim___WSAFDIsSet},
    {NULL, NULL, NULL}
};

void ws2_32_init(void) {
    rt_register_shims(ws2_defs);
}
