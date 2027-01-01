#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t*, char*);
extern "C" void __cdecl D_10201AAF(void* Dest, int Count);
extern "C" void __cdecl D_1020359E(char* Dest, const char* Src, int MaxLen);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C7B68[];
extern const wchar_t D_102C7BBC[];
struct FArchive {
    virtual void v00();
    virtual void Serialize(void* V, int Length);
};
template<class T> struct TArray {
    T* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) T& operator()(int i);
};
struct FLazyLoader {
    virtual void Load();
};
struct FMip {
    char pad0[0x10];
    FLazyLoader Loader;
    char pad14[0x08];
    TArray<unsigned char> DataArray;
};
struct UTexture {
    char pad0[0x38];
    unsigned char Format;
    char pad39[0x07];
    int USize;
    int VSize;
    char pad48[0x60];
    FMip* Mips;
};
extern "C" UTexture* __cdecl D_10202B44(void* Obj);
int __stdcall ExportTGA(void* Obj, int, FArchive* Ar, int) {
    try {
        UTexture* Tex = D_10202B44(Obj);
        if (Tex->Format == 5) {
            Tex->Mips[0].Loader.Load();
            unsigned char Header[18];
            D_10201AAF(Header, 18);
            Header[2] = 2;
            Header[16] = 0x20;
            *(unsigned short*)&Header[14] = (unsigned short)Tex->VSize;
            *(unsigned short*)&Header[12] = (unsigned short)Tex->USize;
            Ar->Serialize(Header, 18);
            for (int y = 0; y < Tex->VSize; y++) {
                FMip& Mip = Tex->Mips[0];
                Ar->Serialize(&Mip.DataArray((Tex->VSize - y - 1) * Tex->USize * 4), Tex->USize * 4);
            }
            unsigned char Footer[26];
            D_10201AAF(Footer, 26);
            D_1020359E((char*)&Footer[8], appToAnsi(D_102C7BBC, 0), 16);
            Footer[24] = 0x2e;
            Ar->Serialize(Footer, 26);
            return 1;
        }
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102C7B68);
        throw;
    }
}
