/* 6 functions from 0x104B6080 to 0x104B6672, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 33 (0x104B6560) ---
struct _w33_t_104B6560 {};
inline void* __cdecl operator new(unsigned int, _w33_t_104B6560, void* p) { return p; }
namespace w33_104B6560 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(); ~FArray();
};
struct __declspec(dllimport) UObject {
    UObject(); virtual ~UObject(); void AddToRoot(); int p[9];
};
struct TArr : FArray {};
struct C_104B6560 : UObject {
    TArr a28;
    C_104B6560() { AddToRoot(); }
};
void ic_104B6560(void* X) { new (_w33_t_104B6560(), X) C_104B6560(); }
}

// --- repacked from Worker 4 tcc Wave 89 (0x104B6080) ---
namespace w89_104B6080 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
struct FName {
    int Index;
    __declspec(dllimport) FName(EName E);
};
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(EName Type, const TCHAR* Fmt, ...);
};
struct UClass;
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual ~UObject();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual int v29();
    __declspec(dllimport) static UClass* __cdecl StaticLoadClass(UClass* BaseClass, UObject* InOuter, const TCHAR* Name, const TCHAR* Filename, unsigned long LoadFlags, void* Sandbox);
};
__declspec(dllimport) extern int GIsClient;
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) const TCHAR* __cdecl appCmdLine();
__declspec(dllimport) int __cdecl ParseParam(const TCHAR* Stream, const TCHAR* Param);
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern char GBaseClass[];
extern "C" UObject* __cdecl func_104B1950(UClass* Cls, int Flags, FName Name, int Param4);

struct Obj {
    char pad[0x34];
    UObject* f34;
    char pad2[0x40];
    int f78;
    void InitAudio();
};
void Obj::InitAudio() {
    try {
        if (f78 && GIsClient && !ParseParam(appCmdLine(), L"NOSOUND")) {
            UClass* cls = UObject::StaticLoadClass((UClass*)GBaseClass, 0, L"Audio", 0, 1, 0);
            f34 = func_104B1950(cls, -1, NAME_None, 0);
            if (!f34->v29()) {
                GLog->Logf((EName)0x315, L"Failed");
                if (f34) {
                    delete f34;
                }
                f34 = 0;
            }
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"InitAudio");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 95 (0x104B61F0) ---
namespace w95_104B61F0 {
typedef wchar_t TCHAR;
typedef int INT;
typedef unsigned int DWORD;
enum EName { NAME_None = 0 };

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) const TCHAR* __cdecl appCmdLine();
__declspec(dllimport) INT __cdecl ParseParam(const TCHAR* Stream, const TCHAR* Param);
extern __declspec(dllimport) INT GIsClient;
extern __declspec(dllimport) INT GIsSteamDeck;

#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;

struct FName {
    INT Index;
    __declspec(dllimport) FName(EName E);
    FName(const FName& Other) : Index(Other.Index) {}
};

struct UClass { int x; };
extern UClass D_1093A808;

struct S;
struct C3c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual ~C3c();
    char pad[0x28dc - 4];
    unsigned char flag28dc;
    void __thiscall func_105A7FE0(S*);
    INT __thiscall func_105A82D0();
};

extern C3c* __cdecl func_104B1A50(UClass*, INT, FName, INT);

struct S {
    char pad[0x3c];
    C3c* Obj3c;
    void __thiscall func_104B61F0();
};

void S::func_104B61F0() {
    GUARD
    if (!Obj3c && GIsClient && !ParseParam(appCmdLine(), L"a") && !ParseParam(appCmdLine(), L"b")) {
        Obj3c = func_104B1A50(&D_1093A808, -1, FName(NAME_None), 0);
        Obj3c->func_105A7FE0(this);
        if (!Obj3c->flag28dc) {
            GLog->Logf((EName)0x315, L"c");
            if (Obj3c) delete Obj3c;
            Obj3c = 0;
        } else if (Obj3c->func_105A82D0()) {
            GIsSteamDeck = 1;
        }
    }
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
