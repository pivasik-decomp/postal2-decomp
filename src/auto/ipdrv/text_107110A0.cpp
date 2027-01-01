// --- repacked from src/auto/ipdrv/w123_107110A0.cpp (0x107110A0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class UObject { public: virtual ~UObject(); };
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
struct FFrame;
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct FFrame : public FOutputDevice {
    void* vtbl;
    int Node;
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
#define P_GET_INT_OPTX(var,def) int var=def; Stack.Step(Stack.Object, &var);
#define P_GET_UBOOL_OPTX(var,def) unsigned int var=def; Stack.Step(Stack.Object, &var);
#define P_FINISH { unsigned char* _c = Stack.Code + 1; Stack.Code = _c; if (*_c == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct sockaddr_in {
    short sin_family;
    unsigned short sin_port;
    unsigned int sin_addr;
    char sin_zero[8];
};
extern int GInitialized;
extern "C" {
    unsigned int __stdcall socket(int af, int type, int protocol);
    int __stdcall setsockopt(unsigned int s, int level, int optname, const char* optval, int optlen);
    int __stdcall htons(unsigned short hostshort);
    unsigned short __stdcall ntohs(unsigned short netshort);
    int __stdcall ioctlsocket(unsigned int s, long cmd, unsigned long* argp);
    int __stdcall closesocket(unsigned int s);
    unsigned int __cdecl getlocalbindaddr(FOutputDevice& Out);
    int __cdecl bindnextport(unsigned int s, sockaddr_in* addr, int portcount, int portinc);
}
struct AUdpLink_107110A0 {
    char pad[0x26c];
    unsigned int Socket;
    int Port;
    void execBindPort(FFrame& Stack, void* Result);
};
void AUdpLink_107110A0::execBindPort(FFrame& Stack, void* Result) {
    guard(AUdpLink::execBindPort);
    P_GET_INT_OPTX(PortNum, 0);
    P_GET_UBOOL_OPTX(bUseNextAvailable, 0);
    P_FINISH;
    if (GInitialized) {
        if (Socket == (unsigned int)-1) {
            Socket = socket(2, 2, 17);
            if (Socket != (unsigned int)-1) {
                int opt = 1;
                if (setsockopt(Socket, 0xffff, 0x20, (const char*)&opt, sizeof(opt)) == 0) {
                    sockaddr_in Addr;
                    Addr.sin_family = 2;
                    Addr.sin_addr = getlocalbindaddr(Stack);
                    Addr.sin_port = htons(PortNum);
                    int BoundPort = bindnextport(Socket, &Addr, bUseNextAvailable ? 20 : 1, 1);
                    if (BoundPort) {
                        unsigned long arg = 1;
                        if (ioctlsocket(Socket, (long)0x8004667e, &arg) == 0) {
                            *(int*)Result = BoundPort;
                            Port = ntohs(Addr.sin_port);
                            return;
                        } else {
                            Stack.Logf(L"BindPort: ioctlsocket failed");
                        }
                    } else {
                        Stack.Logf(L"BindPort: bind failed");
                    }
                } else {
                    Stack.Logf(L"BindPort: setsockopt failed");
                }
            } else {
                Stack.Logf(L"BindPort: socket failed");
            }
            closesocket(Socket);
            Socket = 0;
        } else {
            Stack.Logf(L"BindPort: already bound");
        }
    } else {
        Stack.Logf(L"BindPort: WinSock not initialized");
    }
    *(int*)Result = 0;
    unguard;
}
