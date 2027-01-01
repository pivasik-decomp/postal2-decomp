#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) void __cdecl appMemset(void* Dest, int C, int Count);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102C7C88[];
struct FArchive {
    virtual void v00();
    virtual void Serialize(void* V, int Length);
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual void Flush();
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
    int MipCount;
};
extern "C" UTexture* __cdecl D_10202B44(void* Obj);
int __stdcall ExportDDS(void* Obj, int, FArchive* Ar, int) {
    try {
        UTexture* Tex = D_10202B44(Obj);
        if (Tex->Format != 3 && Tex->Format != 7 && Tex->Format != 8)
            return 0;
        unsigned int Header[32];
        Header[0] = 0x20534444;
        appMemset(&Header[1], 0, 0x7c);
        Header[2] |= 0x81006;
        Header[1] = 0x7c;
        if (Tex->Format == 3)
            Header[21] = 0x31545844;
        else if (Tex->Format == 7)
            Header[21] = 0x33545844;
        else if (Tex->Format == 8)
            Header[21] = 0x35545844;
        Tex->Mips[0].Loader.Load();
        Header[4] = Tex->USize;
        Header[3] = Tex->VSize;
        Header[7] = Tex->MipCount;
        Ar->Serialize(Header, 0x80);
        for (unsigned int i = 0; i < Header[7]; i++) {
            FMip& Mip = Tex->Mips[i];
            Ar->Serialize(&Mip.DataArray(0), Mip.DataArray.ArrayNum);
        }
        Ar->Flush();
        return 1;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102C7C88);
        throw;
    }
}
