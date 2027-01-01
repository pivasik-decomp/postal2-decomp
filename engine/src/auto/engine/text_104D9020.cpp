/* 4 functions from 0x104D9020 to 0x104D95D0, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 16 (0x104D9200, 0x104D93C0) ---
namespace rp_w16_104D9200 {
enum EName { NAME_None = 0 };
enum EFindName { FNAME_Find = 0 };
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FName {
    int Index;
    FName(const wchar_t* Name, EFindName FindType);
    FName(EName E);
    int operator==(const FName& Other) const;
    int operator!=(const FName& Other) const;
};
struct UClass;
struct __declspec(dllimport) UObject {
    UClass* GetClass() const;
    const FName GetFName() const;
};
struct FMemCache {
    struct __declspec(dllimport) FCacheItem {
        void Unlock();
    };
};
struct PropList {
    int Count;
    UObject* Items[1];
};
PropList* __cdecl GetProps(UClass* Cls, FMemCache::FCacheItem** OutItem);
int __cdecl IsValidProp(UObject* Prop);
struct S {
    void* FindProp_104D9200(UObject* Obj, const wchar_t* Name);
    void* FindProp_104D93C0(UObject* Obj, const wchar_t* Name);
};
#define RP_W16_FP(NM, L1, L2) \
void* S::NM(UObject* Obj, const wchar_t* Name) { \
    try { \
        if (!*(int*)((char*)this + 0xea0)) \
            appFailAssert("a", "b", L1); \
        if (!Obj) \
            appFailAssert("c", "b", L2); \
        FName N(Name, FNAME_Find); \
        int ne; \
        { \
            FName None(NAME_None); \
            ne = (N != None); \
        } \
        if (ne) { \
            FMemCache::FCacheItem* Item; \
            PropList* L = GetProps(Obj->GetClass(), &Item); \
            int i; \
            for (i = 0; i < L->Count; i++) { \
                if (L->Items[i]->GetFName() == N && IsValidProp(L->Items[i])) \
                    break; \
            } \
            Item->Unlock(); \
            if (i < L->Count) \
                return (char*)Obj + *(int*)((char*)L->Items[i] + 0x48); \
        } \
        return 0; \
    } catch (wchar_t* Err) { \
        throw Err; \
    } catch (...) { \
        appUnwindf(L"%s", L"fn"); \
        throw; \
    } \
}
RP_W16_FP(FindProp_104D9200, 0xc7, 0xc8)
RP_W16_FP(FindProp_104D93C0, 0xac, 0xad)
#undef RP_W16_FP
}
