/* 4 functions from 0x104F9210 to 0x104F94F8, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x104F9210) ---
namespace w44_104F9210 {
struct Elem { int a; unsigned int flags; char pad[0x38]; };
struct S { char pad[0x98]; Elem* arr; int num; void __thiscall h(int, int); void f(int a); };
void S::f(int a) { try { for (int i = 0; i < num; i++) if (arr[i].flags & 0x2000000) h(i, a); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_104F9210"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 51 (0x104F9400) ---
namespace w51_104F9400 {
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
class __declspec(dllimport) UObject {
public:
    virtual void PostLoad();
};
struct Elem {
    unsigned char p0[0x34];
    int Idx;
    unsigned char p1[0x90 - 0x38];
};
struct Sub {
    unsigned char p0[0x20];
    FArray Arr;
    unsigned char p1[0x40 - 0x2c];
};
struct S : public UObject {
    unsigned char p0[0x58 - 4];
    Elem* Elems;
    int NumElems;
    unsigned char p1[0x98 - 0x60];
    Sub* Subs;
    void __fastcall fn(int);
};
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void __fastcall S::fn(int) {
    try {
        for (int i = 0; i < NumElems; i++) {
            Sub& sub = Subs[Elems[i].Idx];
            int idx = sub.Arr.Add(1, 4);
            ((int*)sub.Arr.Data)[idx] = i;
        }
        UObject::PostLoad();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_104F9400");
        throw;
    }
}
}
