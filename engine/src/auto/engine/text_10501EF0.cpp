/* 9 functions from 0x10501EF0 to 0x10502E70, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 39 (0x10502C30) ---
namespace w39_10502C30 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Vec { float x, y, z; };
struct S {
    char pad[0xe0];
    Vec v1;
    Vec v2;
    char pad2[0x284];
    Vec d1;
    char pad3[0x24];
    Vec d2;
    void fn() {
        try { d1 = v1; d2 = v2; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s) { s->fn(); }
}

// --- repacked from Worker 4 tcc Wave 72 (0x10502D20) ---
namespace w72_10502D20 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject;
struct FFrame;
typedef void (__thiscall *Native)(UObject*, FFrame&, void*);
extern __declspec(dllimport) Native GNatives[];
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
};
struct UStruct : public UObject {
    char pad[0x48];
    unsigned char* Script;
};
struct FFrame {
    char pad[4];
    UStruct* Node;
    UObject* Object;
    unsigned char* Code;
};
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int GetVal();
};
struct Obj : public UObject {
    char pad[0x28];
    Sub* Ptr;
    void __thiscall exec_10502D20(FFrame& Stack, void* Result);
};
void Obj::exec_10502D20(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (Ptr) {
            *(int*)Result = Ptr->GetVal();
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        try {
            appUnwindf(L"%s %s %d", Stack.Object->GetFullName(), Stack.Node->GetFullName(), Stack.Code - Stack.Node->Script);
        } catch (TCHAR* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"execFunc");
            throw;
        }
    }
}
}
