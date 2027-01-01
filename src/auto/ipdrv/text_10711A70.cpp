// --- repacked from src/auto/ipdrv/w123_10711A70.cpp (0x10711A70) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class UProperty;
class UObject {
public:
    virtual ~UObject();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(UProperty* P);
};
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
struct FFrame;
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
extern __declspec(dllimport) unsigned char* GPropAddr;
extern __declspec(dllimport) UObject* GPropObject;
extern __declspec(dllimport) UProperty* GProperty;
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
#define P_GET_INT(var) int var=0; Stack.Step(Stack.Object, &var);
#define P_GET_STRUCT(typ,var) typ var; Stack.Step(Stack.Object, &var);
#define P_GET_ARRAY_REF(typ,var) typ var##T[255]; GPropAddr=0; Stack.Step(Stack.Object, var##T); if(GPropObject) GPropObject->v24(GProperty); typ* var = GPropAddr ? (typ*)GPropAddr : var##T;
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FIpAddr { int Addr; int Port; };
struct sockaddr_in { short sin_family; unsigned short sin_port; unsigned int sin_addr; char sin_zero[8]; };
extern "C" {
    int __stdcall htons(unsigned short hostshort);
    unsigned int __stdcall htonl(unsigned int hostlong);
    int __stdcall sendto(unsigned int s, const char* buf, int len, int flags, const void* to, int tolen);
}
struct AUdpLink_10711A70 {
    char pad[0x26c];
    unsigned int Socket;
    void execSendBinary(FFrame& Stack, void* Result);
};
void AUdpLink_10711A70::execSendBinary(FFrame& Stack, void* Result) {
    guard(AUdpLink::execSendBinary);
    P_GET_STRUCT(FIpAddr, Addr);
    P_GET_INT(Count);
    P_GET_ARRAY_REF(unsigned char, B);
    P_FINISH;
    if (Socket != (unsigned int)-1) {
        sockaddr_in SAddr;
        SAddr.sin_family = 2;
        SAddr.sin_port = htons((unsigned short)Addr.Port);
        SAddr.sin_addr = htonl((unsigned int)Addr.Addr);
        if (sendto(Socket, (const char*)B, Count, 0, &SAddr, sizeof(SAddr)) == -1) {
            Stack.Logf(L"SendBinary: Failed to send data");
            *(int*)Result = 1;
            return;
        }
    }
    *(int*)Result = 0;
    unguard;
}
