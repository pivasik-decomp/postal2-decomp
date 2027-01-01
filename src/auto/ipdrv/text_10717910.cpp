// --- repacked from src/auto/ipdrv/w87_10717910.cpp (0x10717910) ---
typedef unsigned int SOCKET;
typedef wchar_t TCHAR;
struct fd_set {
    unsigned int fd_count;
    SOCKET fd_array[64];
};
struct timeval {
    long tv_sec;
    long tv_usec;
};
struct sockaddr {
    unsigned short sa_family;
    char sa_data[14];
};
class FString {
public:
    void* Data; int Num; int Max;
    __declspec(dllimport) FString(const TCHAR* In);
    __declspec(dllimport) FString(const FString& Other);
    __declspec(dllimport) ~FString();
};
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const TCHAR* Fmt, ...);
};
class FFeedbackContext : public FOutputDevice {};
__declspec(dllimport) extern FFeedbackContext* GWarn;
extern const TCHAR ErrFmt[];
extern const int EhInfo;
__declspec(dllimport) const TCHAR* __cdecl appFromAnsi(const char* Str, TCHAR* Dst);
extern "C" int __stdcall ws_select(int nfds, fd_set* readfds, fd_set* writefds, fd_set* exceptfds, const timeval* timeout);
extern "C" int __stdcall ws_recvfrom(SOCKET s, char* buf, int len, int flags, sockaddr* from, int* fromlen);
extern "C" const TCHAR* __cdecl SocketError(int Code);
extern "C" void __cdecl __eh_unwind(int*, void*);
struct AUdpLink {
    char pad[0x1F0];
    SOCKET Socket;
    int pad1;
    int BytesReceived;

    void OnReceivedText(FString Text, sockaddr* Addr);
    void Poll();
};
void AUdpLink::Poll() {
    try {
        fd_set SocketSet;
        sockaddr FromAddr;
        int FromSize = sizeof(sockaddr);
        timeval SelectTime = {1, 0};
        SocketSet.fd_count = 1;
        SocketSet.fd_array[0] = Socket;
        if (ws_select(0, &SocketSet, 0, 0, &SelectTime) == 1) {
            char Buffer[1024];
            int Count = ws_recvfrom(Socket, Buffer, 1024, 0, &FromAddr, &FromSize);
            if (Count != -1) {
                BytesReceived += Count;
                Buffer[Count] = 0;
                FString Text(appFromAnsi(Buffer, 0));
                OnReceivedText(Text, &FromAddr);
            } else {
                GWarn->Logf(ErrFmt, SocketError(-1));
            }
        }
    } catch (wchar_t* Err) { throw Err; }
}
