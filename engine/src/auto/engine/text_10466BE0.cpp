/* 4 functions from 0x10466BE0 to 0x10466FAD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 62 (0x10466E70) ---
namespace w62_10466E70 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    __declspec(dllimport) int Ver();
};
struct Obj {
    char pad0[0x30];
    int f30;
    int pad1;
    int f38;
    void __thiscall superSer(FArchive& Ar);
};
void __cdecl serA(FArchive& Ar, int* p);
void __cdecl serB(FArchive& Ar, int* p);
void __fastcall func_10466E70(Obj* self, int, FArchive& Ar) {
    try {
        self->superSer(Ar);
        serA(Ar, &self->f38);
        if (Ar.Ver() >= 0x49 && Ar.Ver() <= 0x4a)
            serB(Ar, &self->f30);
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 79 (0x10466BE0) ---
namespace w79_10466BE0 {
typedef wchar_t TCHAR;
struct FArchive {};
struct UObject {
    __declspec(dllimport) virtual void Serialize(FArchive& Ar);
};
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern "C" FArchive& __cdecl func_1043A400(FArchive&, int&);
extern "C" FArchive& __cdecl func_1043E600(FArchive&, int&);
extern "C" FArchive& __cdecl func_1043D8F0(FArchive&, int&);

struct SObj : public UObject {
    char pad[0x28 - 4];
    int f28, f2c, f30;
    int f34, f38, f3c;
    int f40, f44, f48, f4c;
    virtual void Serialize(FArchive& Ar);
};

void SObj::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        func_1043A400(func_1043A400(func_1043A400(Ar, f28), f2c), f30);
        func_1043A400(func_1043A400(func_1043A400(Ar, f34), f38), f3c);
        func_1043E600(Ar, f40);
        func_1043D8F0(Ar, f4c);
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"SObj::Serialize");
        throw;
    }
}
} // namespace w79_10466BE0
