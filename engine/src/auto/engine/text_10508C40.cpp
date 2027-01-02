/* 7 functions from 0x10508C40 to 0x10509B80, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 60 (0x105091A0) ---
namespace w60_105091A0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void vf2c(int a, void* b, const wchar_t* s);
};
extern __declspec(dllimport) FFeedbackContext* GWarn;
struct FVector { float x, y, z; };
struct Target {
    void setSize(float w, float h);
};
struct Level {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual int vfA0(Target* t, FVector loc, int a, int b, int c);
};
struct S {
    unsigned char pad[0x84];
    Level* lvl;
    unsigned char pad2[0xe0 - 0x88];
    FVector loc;
    void init(Target* t, int b);
    void f(Target* t, int b);
};
void S::f(Target* t, int b) {
    try {
        init(t, b);
        t->setSize(36.0f, 78.0f);
        if (!lvl->vfA0(t, loc, 1, 0, 0))
            GWarn->vf2c(0, this, L"s");
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 93 (0x10509520) ---
namespace w93_10509520 {
typedef unsigned long DWORD;
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
enum EName { NAME_None = 0 };
struct FName {
    int Index;
    __declspec(dllimport) FName(EName E);
    FName(const FName& O) : Index(O.Index) {}
    __declspec(dllimport) const wchar_t* operator*() const;
};
struct FString {
    char pad[12];
    __declspec(dllimport) int operator==(const wchar_t* Other) const;
};
struct FArray {
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct UObject {
    __declspec(dllimport) UObject* GetOuter() const;
};
extern "C" int D_107B80C8;
struct UReachSpec {
    char pad28[0x28];
    int distance;
    void* Start;
    void* End;
    int CollisionRadius;
    int CollisionHeight;
    int reachFlags;
    void func_10537370();
};
struct ULevel : public UObject {
    char pad2c[0x2c];
    void** ActorsData;
    int ActorsNum;
};
struct UInfo {
    char pad2b4[0x2b4];
    int Flags;
    char pad2[8];
    FString Tag;
    FName Name;
};
struct UActor {
    char pad84[0x84];
    ULevel* XLevel;
    char pad2[0x268 - 0x88];
    FArray PathList;
    char pad3[0x2b4 - 0x274];
    int bFlags;
    UInfo* Info;
    void func_10508C40(int a, int b);
    void func_10509520(int a, int b);
};
extern "C" UReachSpec* __cdecl func_10505030(void* Cls, UObject* Outer, FName Name, DWORD Flags);
extern "C" UActor* __cdecl func_10505000(void* ActorPtr);
void UActor::func_10509520(int a, int b) {
    try {
        ULevel* L0 = XLevel;
        UReachSpec* Spec = func_10505030(&D_107B80C8, L0->GetOuter(), FName(NAME_None), 4);
        for (int i = 0; i < XLevel->ActorsNum; i++) {
            UActor* Other = func_10505000(XLevel->ActorsData[i]);
            if (Other && Other != this &&
                (Info->Tag == *Other->Info->Name) &&
                ((bFlags & 0x1000) || (Other->bFlags & 0x1000))) {
                Spec->func_10537370();
                Spec->CollisionRadius = 0x78;
                Spec->CollisionHeight = 0x78;
                Spec->reachFlags = 0x20;
                Spec->Start = this;
                Spec->End = Other;
                Spec->distance = 0x64;
                int idx = PathList.Add(1, 4);
                ((UReachSpec**)PathList.Data)[idx] = Spec;
                ULevel* L1 = XLevel;
                func_10505030(&D_107B80C8, L1->GetOuter(), FName(NAME_None), 4);
                break;
            }
        }
        func_10508C40(a, b);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 93 (0x105092D0) ---
namespace w93_105092D0 {
typedef unsigned long DWORD;
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
enum EName { NAME_None = 0 };
struct FName {
    int Index;
    __declspec(dllimport) FName(EName E);
    FName(const FName& O) : Index(O.Index) {}
    __declspec(dllimport) const wchar_t* operator*() const;
};
struct FString {
    char pad[12];
    __declspec(dllimport) int operator==(const wchar_t* Other) const;
};
struct FArray {
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct UObject {
    __declspec(dllimport) UObject* GetOuter() const;
};
extern "C" int D_107B80C8;
struct UReachSpec {
    char pad28[0x28];
    int distance;
    void* Start;
    void* End;
    int CollisionRadius;
    int CollisionHeight;
    int reachFlags;
    void func_10537370();
};
struct ULevel : public UObject {
    char pad2c[0x2c];
    void** ActorsData;
    int ActorsNum;
};
struct UActor2 {
    char pad48[0x48];
    FName Name;
    char pad4c[0x84 - 0x4c];
    ULevel* XLevel;
    char pad2[0x268 - 0x88];
    FArray PathList;
    char pad3[0x2b4 - 0x274];
    unsigned int pad_bits : 12;
    unsigned int bFlag : 1;
    unsigned int pad_bits2 : 19;
    FString Tag;
    void func_10508C40(int a, int b);
    void func_105092D0(int a, int b);
};
extern "C" UReachSpec* __cdecl func_10505030(void* Cls, UObject* Outer, FName Name, DWORD Flags);
extern "C" UActor2* __cdecl func_10504FD0(void* ActorPtr);
void UActor2::func_105092D0(int a, int b) {
    try {
        ULevel* L0 = XLevel;
        UReachSpec* Spec = func_10505030(&D_107B80C8, L0->GetOuter(), FName(NAME_None), 4);
        bFlag = (bFlag || !b);
        for (int i = 0; i < XLevel->ActorsNum; i++) {
            UActor2* Other = func_10504FD0(XLevel->ActorsData[i]);
            if (Other && Other != this &&
                (Tag == *Other->Name) &&
                (bFlag || Other->bFlag)) {
                Spec->func_10537370();
                Spec->CollisionRadius = 0x78;
                Spec->CollisionHeight = 0x78;
                Spec->reachFlags = 0x20;
                Spec->Start = this;
                Spec->End = Other;
                Spec->distance = 0x64;
                int idx = PathList.Add(1, 4);
                ((UReachSpec**)PathList.Data)[idx] = Spec;
                ULevel* L1 = XLevel;
                func_10505030(&D_107B80C8, L1->GetOuter(), FName(NAME_None), 4);
                break;
            }
        }
        func_10508C40(a, b);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
