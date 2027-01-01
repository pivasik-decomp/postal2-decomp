// --- repacked from src/auto/ipdrv/w86_1070C9E0.cpp (0x1070C9E0) ---
class __declspec(dllimport) FString {
public:
    void* Data; int Num; int Max;
    ~FString();
    FString& operator=(const FString&);
};
class FURL {
public:
    char pad[0xc];
    FString Host;
    int Port;
};
class FNetworkNotify;
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(enum EName, const wchar_t*, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
extern "C" unsigned short __stdcall ntohs(unsigned short);
extern FString IpToStr(unsigned int, int);
class __declspec(dllimport) UNetDriver {
public:
    virtual int InitListen(FNetworkNotify*, FURL&, FString&);
};
struct WObj : public UNetDriver {
    char pad[0xaa];
    unsigned short Port;
    unsigned int Addr;
    int BindPort(int Force, FNetworkNotify* Notify, FURL& URL, FString& Error);
    int InitListen(FNetworkNotify* Notify, FURL& URL, FString& Error);
};
int WObj::InitListen(FNetworkNotify* Notify, FURL& URL, FString& Error) {
    try {
        if (!UNetDriver::InitListen(Notify, URL, Error))
            return 0;
        if (!BindPort(0, Notify, URL, Error))
            return 0;
        URL.Host = IpToStr(Addr, 0);
        URL.Port = ntohs(Port);
        GLog->Logf((enum EName)0x304, L"Listen %i", URL.Port);
        return 1;
    } catch (wchar_t* Err) { throw Err; }
}
