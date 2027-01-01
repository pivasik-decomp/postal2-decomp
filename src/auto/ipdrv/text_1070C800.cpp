// --- repacked from src/auto/ipdrv/w81_1070C800.cpp (0x1070C800) ---
enum EName { NAME_None = 0, NAME_DevNet = 0x304 };
enum EChannelType { CHTYPE_Control = 1 };
enum EConnectionState { USOCK_Pending = 2 };
struct FName {
    int Index;
    FName(EName N) : Index(N) {}
};
struct in_addr {
    unsigned char S_b1, S_b2, S_b3, S_b4;
};
struct sockaddr_in {
    short sin_family;
    unsigned short sin_port;
    in_addr sin_addr;
    char sin_zero[8];
};
class FNetworkNotify;
struct FURL {
    char pad0[0x18];
    int Port;
};
struct FString { int x; };
class UClass;
class UPackage;
class UChannel;
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(EName Type, const wchar_t* Fmt, ...);
};
class __declspec(dllimport) FOutputDeviceError;
class __declspec(dllimport) UObject {
public:
    static UPackage* GetTransientPackage();
    static UObject* StaticAllocateObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int a8);
};
extern "C" __declspec(dllimport) FOutputDeviceError* GError;
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern "C" unsigned short __stdcall my_htons(unsigned short hostshort);
extern "C" unsigned short __stdcall my_ntohs(unsigned short netshort);
extern "C" void __cdecl IpSetBytes(in_addr* Addr, unsigned char b1, unsigned char b2, unsigned char b3, unsigned char b4);
class __declspec(dllimport) UNetConnection {
public:
    char pad0[0x44];
    int SomeField44;
    UChannel* CreateChannel(EChannelType ChType, int bOpenedLocally, int ChannelIndex);
};
extern UClass PrivateStaticClass;
class UTcpipConnection : public UNetConnection {
public:
    UTcpipConnection(int InSocket, void* InDriver, sockaddr_in InRemoteAddr, EConnectionState InState, int InOpenedLocally, const FURL& InURL);
    static void* operator new(unsigned int, UObject* InOuter = (UObject*)UObject::GetTransientPackage(), FName Name = NAME_None, unsigned long SetFlags = 0) {
        return UObject::StaticAllocateObject(&PrivateStaticClass, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
    }
};
class __declspec(dllimport) UNetDriver {
public:
    char pad0[0x34];
    UNetConnection* ServerConnection; // 0x38
    char pad1[0x72];                  // 0x3c..0xad
    unsigned short LocalPort;         // 0xae
    char pad2[0x0c];                  // 0xb0..0xbb
    int Socket;                       // 0xbc
    virtual int InitConnect(FNetworkNotify* InNotify, FURL& ConnectURL, FString& Error);
};
class UTcpNetDriver : public UNetDriver {
public:
    int InitBase(int Connect, FNetworkNotify* InNotify, FURL& URL, FString& Error);
    int InitConnect(FNetworkNotify* InNotify, FURL& ConnectURL, FString& Error);
};
int UTcpNetDriver::InitConnect(FNetworkNotify* InNotify, FURL& ConnectURL, FString& Error) {
    try {
        if (!UNetDriver::InitConnect(InNotify, ConnectURL, Error))
            return 0;
        if (!InitBase(1, InNotify, ConnectURL, Error))
            return 0;
        sockaddr_in TempAddr;
        TempAddr.sin_family = 2;
        TempAddr.sin_port = my_htons((unsigned short)ConnectURL.Port);
        IpSetBytes(&TempAddr.sin_addr, 0, 0, 0, 0);
        ServerConnection = new UTcpipConnection(Socket, this, TempAddr, USOCK_Pending, 1, ConnectURL);
        GLog->Logf(NAME_DevNet, L"Opened connection %u %d", (unsigned int)my_ntohs(LocalPort), ServerConnection->SomeField44);
        ServerConnection->CreateChannel(CHTYPE_Control, 1, 0);
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    }
}
