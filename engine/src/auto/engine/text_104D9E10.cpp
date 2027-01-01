/* 9 functions from 0x104D9E10 to 0x104DAAE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x104DA490) ---
namespace w26_104DA490 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void fn() {
    try {
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104DA3D0) ---
namespace w43_104DA3D0 {
class FArchive { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(void*);
};
class UObject { public: __declspec(dllimport) virtual void Serialize(FArchive& Ar); };
struct S : UObject { char pad[0xea0]; int val; void f(FArchive& Ar); };
void S::f(FArchive& Ar) { try { UObject::Serialize(Ar); Ar.v6(&val); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104DA3D0"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 76 (0x104DA990) ---
namespace w76_104DA990 {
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
struct Obj : public UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual void Action();
    void __thiscall After();
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void Obj::execFunc(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        Action();
        After();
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
