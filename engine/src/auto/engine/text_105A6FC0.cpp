/* 8 functions from 0x105A6FC0 to 0x105A7D3C, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 73 (0x105A72D0) ---
namespace w73_105A72D0 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual unsigned __int64 GetId(const unsigned __int64* p, int flag); // 0xc
    virtual unsigned __int64 Wrap(unsigned __int64 id); // 0x10
};
Mgr* __cdecl GetMgr();
struct Member {
    void __thiscall Send(unsigned __int64 id, void* owner, const char* tag);
};
struct Obj {
    char pad[0x174];
    Member M;
    void __thiscall Handle(unsigned __int64 Val);
};
void Obj::Handle(unsigned __int64 Val) {
    try {
        GLog->Logf((EName)0x349, L"A", Val);
        unsigned __int64 a = GetMgr()->GetId(&Val, 1);
        unsigned __int64 b = GetMgr()->Wrap(a);
        M.Send(b, this, "tag");
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Handle");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 91 (0x105A76D0) ---
namespace w91_105A76D0 {
typedef unsigned char BYTE;
typedef unsigned int UINT;
enum EName { NAME_Dev = 0x349 };
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Type, const wchar_t* Fmt, ...);
};
struct FStatus {
    virtual void SetStatus(const wchar_t* Status, FOutputDevice* Log);
};
struct FClient {
    char pad[0x28];
    FStatus Status;
};
struct FPlatform {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual bool __thiscall CheckItem(int A, int B, UINT Idx, void* Out);
};
FPlatform* __cdecl GetPlat();
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) extern int GIsEditor;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

struct FPair { int a, b; };
struct FList {
    void __thiscall Add(FPair* P);
};
struct UObj {
    char pad[0x1a8];
    FClient* Client;
    char pad2[0x1d4 - 0x1ac];
    FList List;
    char pad3[0x1f4 - (0x1d4 + sizeof(FList))];
    FPair Out;
    void __thiscall HandleItem(int a, int b);
    __declspec(noinline) void __thiscall fn_105A76D0(int A, int B, UINT Count);
};
void __thiscall UObj::fn_105A76D0(int A, int B, UINT Count) {
    try {
        GLog->Logf(NAME_Dev, L"a", Count);
        for (UINT i = 0; i < Count; ++i) {
            if (GetPlat()->CheckItem(A, B, i, &Out)) {
                GLog->Logf(NAME_Dev, L"b", i);
                if (GIsEditor) {
                    Client->Status.SetStatus(L"c", GLog);
                } else {
                    FPair* P = &Out;
                    List.Add(P);
                    HandleItem(P->a, P->b);
                }
            } else {
                GLog->Logf(NAME_Dev, L"d", i);
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
} // namespace w91_105A76D0
