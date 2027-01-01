#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_10720808[];
extern const wchar_t D_10722510[];
extern const wchar_t D_107224C0[];

struct fd_set {
    unsigned int fd_count;
    unsigned int fd_array[64];
};
struct timeval {
    long tv_sec;
    long tv_usec;
};
extern "C" {
    int __stdcall WSOCK32_18(int nfds, fd_set* readfds, fd_set* writefds, fd_set* exceptfds, const timeval* timeout);
}

class __declspec(dllimport) FName {
public:
    int Index;
};
extern FName D_107303C8;

struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int Event, const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;

struct UFunction;
struct UObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global = 0);
    char pad[0x268];
    unsigned int Socket;
    char pad2[0x14];
    unsigned char LinkState;
    void Poll();
};

void UObject::Poll() {
    try {
        timeval Time = {0, 0};
        if (Socket != 0xffffffff) {
            fd_set Set;
            Set.fd_count = 1;
            Set.fd_array[0] = Socket;
            int Res = WSOCK32_18(Socket + 1, 0, &Set, 0, &Time);
            if (Res == -1) {
                GLog->Logf(0x2f8, D_10722510);
            } else if (Res != 0) {
                LinkState = 4;
                ProcessEvent(FindFunctionChecked(D_107303C8, 0), 0, 0);
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_10720808, D_107224C0);
        throw;
    }
}
