// --- repacked from src/auto/ipdrv/w86_10718110.cpp (0x10718110) ---
class __declspec(dllimport) FString {
public:
    void* Data; int Num; int Max;
    ~FString();
    const wchar_t* operator*() const;
};
__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t*, char*);
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t*, ...);
};
class FFeedbackContext;
extern __declspec(dllimport) FFeedbackContext* GWarn;
extern "C" int __stdcall sendto(int, const char*, int, int, const void*, int);
struct FMap { FString* Find(const FString&); };
struct WObj {
    char pad0[0x1f0];
    int Socket;
    char pad1[0xc];
    FMap Map;
    int Send(FString Key, const void* Addr);
};
int WObj::Send(FString Key, const void* Addr) {
    try {
        FString* Found = Map.Find(Key);
        if (Found) {
            int Len = Found->Num ? Found->Num - 1 : 0;
            int Sent = sendto(Socket, appToAnsi(**Found, 0), Len, 0, Addr, 16);
            if (!Sent)
                ((FOutputDevice*)GWarn)->Logf(L"err");
            return Sent;
        }
        return 0;
    } catch (wchar_t* Err) { throw Err; }
}
