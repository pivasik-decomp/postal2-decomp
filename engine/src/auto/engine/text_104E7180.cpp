/* 3 functions from 0x104E7180 to 0x104E7EF0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x104E7C60) ---
namespace w63_104E7C60 {
typedef wchar_t TCHAR;
typedef int UBOOL;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct S14 {
    char pad[0x14];
    int* p;
    UBOOL f_R14(int, int, int, int, int);
};
UBOOL S14::f_R14(int, int, int, int, int) {
    GUARD
    if (p[0x38/4]) {
        GLog->Logf((EName)0x304, L"a");
        return 0;
    }
    GLog->Logf((EName)0x304, L"b");
    return 1;
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}

// --- repacked from Worker 4 tcc Wave 95 (0x104E7D60) ---
namespace w95_104E7D60 {
typedef wchar_t TCHAR;
typedef int INT;
typedef unsigned int DWORD;

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

template<class T> struct TArray {
    T* Data;
    INT ArrayNum;
    INT ArrayMax;
    INT Num() const { return ArrayNum; }
    T& operator()(INT i) { return Data[i]; }
};

struct ULevel;
struct __declspec(dllimport) UObject {
    char pad[0x80];
    ULevel* XLevel;
    UObject* GetOuter() const;
    virtual void PostLoad();
    static TArray<UObject*> GObjObjects;
};

struct ACast {
    char pad[0x3f8];
    DWORD Flags;
};

struct UClass { int x; };
extern UClass D_107B4938;
extern INT D_107DCAA8;

struct AActor {
    void __fastcall func_1049A900();
};

extern ACast* __cdecl func_103D8970(UObject*);
extern void __stdcall func_1046F5C0(ULevel*);
extern void __fastcall func_104E9020(ULevel*);

struct FObjectIterator {
    UClass* Class;
    INT Index;
    FObjectIterator(UClass* InClass);
    void operator++();
    operator int() const { return Index < UObject::GObjObjects.Num(); }
    UObject* operator*() { return UObject::GObjObjects(Index); }
    UObject* operator->() { return UObject::GObjObjects(Index); }
};

struct MyLevel {
    char pad[0x2c];
    TArray<AActor*> Actors;
    void __thiscall func_104E7D60();
};

void MyLevel::func_104E7D60() {
    GUARD
    ((UObject*)this)->UObject::PostLoad();
    for (FObjectIterator It(&D_107B4938); It; ++It) {
        INT i = It.Index;
        UObject* Obj = UObject::GObjObjects(i);
        if (Obj->GetOuter() == ((UObject*)this)->GetOuter()) {
            UObject* O2 = *(UObject**)((unsigned)UObject::GObjObjects.Data + i * 4);
            ACast* C = func_103D8970(O2);
            if (!C || !(C->Flags & 0x100)) {
                UObject* O3 = *(UObject**)((unsigned)UObject::GObjObjects.Data + i * 4);
                O3->XLevel = (ULevel*)this;
            }
        }
    }
    if (D_107DCAA8 > 0)
        func_1046F5C0((ULevel*)this);
    D_107DCAA8++;
    for (INT i = 0; i < Actors.Num(); i++) {
        if (Actors(i))
            Actors(i)->func_1049A900();
    }
    func_104E9020((ULevel*)this);
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
