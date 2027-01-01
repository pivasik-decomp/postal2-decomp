/* 11 functions from 0x10498D50 to 0x10499C11, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x10499BA0) ---
namespace repack_10499BA0 {
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Pair { float Key; int Value; };
struct Obj {
    char pad[0x18c];
    FArray Arr;
    void func_10499BA0(float Key, int Val);
};
void Obj::func_10499BA0(float Key, int Val) {
    for (int i = 0; i < Arr.ArrayNum; i++) {
        if (((Pair*)Arr.Data)[i].Key == Key) {
            ((Pair*)Arr.Data)[i].Value = Val;
            return;
        }
    }
    int idx = Arr.Add(1, sizeof(Pair));
    ((Pair*)Arr.Data)[idx].Key = Key;
    ((Pair*)Arr.Data)[idx].Value = Val;
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x104993A0) ---
namespace w44_104993A0 {
struct Vec { float x, y, z; };
struct S { char pad[0x320]; Vec v; void __thiscall h(int, Vec, int); void f(int a, Vec b, int c); };
void S::f(int a, Vec b, int c) { try { v = b; h(a, b, c); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_104993A0"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 54 (0x10499080) ---
namespace w54_10499080 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class FArchive;
class __declspec(dllimport) UObject {
public:
    virtual void Serialize(FArchive&);
};
class USubsystem {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void vf70(int);
};
extern __declspec(dllimport) int GUpdateProgressBar;
extern __declspec(dllimport) USubsystem* GProgressBarSubsys;
struct S : public UObject {
    virtual void Serialize(FArchive& Ar);
};
void S::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        if (GUpdateProgressBar && GProgressBarSubsys)
            GProgressBarSubsys->vf70(0);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
