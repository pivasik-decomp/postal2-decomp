#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_10720808[];
extern const wchar_t D_107225D0[];
extern const wchar_t D_10722618[];
extern const wchar_t D_10722688[];
extern int D_107309F0;
extern "C" {
    int __stdcall WSOCK32_22(unsigned int s, int how);
    int __stdcall WSOCK32_111();
}
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int Event, const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
struct TcpLink {
    char pad[0x26c];
    unsigned int Socket;
    int pad270;
    unsigned int RemoteSocket;
    char pad278[0x0c];
    unsigned char LinkState;
    void Close();
};
void TcpLink::Close() {
    try {
        if (D_107309F0 && Socket != 0xffffffff) {
            if (LinkState == 5) {
                if (WSOCK32_22(RemoteSocket, 2) != -1) {
                    LinkState = 7;
                    return;
                }
            } else if (LinkState == 6) {
                if (WSOCK32_22(Socket, 2) != -1) {
                    LinkState = 8;
                    return;
                }
            } else {
                return;
            }
            GLog->Logf(0x2f8, D_10722618);
            if (WSOCK32_111() == 0x2736)
                GLog->Logf(0x2f8, D_10722688);
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_10720808, D_107225D0);
        throw;
    }
}
