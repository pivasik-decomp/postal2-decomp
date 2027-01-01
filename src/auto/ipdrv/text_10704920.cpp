#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) const wchar_t* __cdecl LocalizeError(const wchar_t*, const wchar_t*, const wchar_t*);
extern const wchar_t D_10720808[];
extern const wchar_t D_107217E8[];
extern const wchar_t D_10721824[];
extern const wchar_t D_10721540[];
extern const wchar_t D_10721594[];
extern "C" {
    int __stdcall WSOCK32_16(unsigned int s, char* buf, int len, int flags);
    int __stdcall WSOCK32_111();
    void __cdecl D_10701703(void* Dst, const void* Src, int Size);
}
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int Event, const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct ULink {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74();
    virtual void SetError(const wchar_t* Err);
    char pad04[0x460];
    unsigned char State;
    char pad465[0x23];
    unsigned int Socket;
    char pad48c[0x48];
    FArray Data;
    int Poll();
};
int ULink::Poll() {
    try {
        char Buffer[1024];
        int Count = WSOCK32_16(Socket, Buffer, 1024, 0);
        if (Count == 0) {
            State = 6;
            return 0;
        }
        if (Count != -1) {
            int i = Data.Add(Count, 1);
            D_10701703((char*)Data.Data + i, Buffer, Count);
            return 1;
        }
        if (WSOCK32_111() == 0x2733)
            return 0;
        GLog->Logf(0x304, D_10721824);
        SetError(LocalizeError(D_10721594, D_10721540, 0));
        State = 6;
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_10720808, D_107217E8);
        throw;
    }
}
