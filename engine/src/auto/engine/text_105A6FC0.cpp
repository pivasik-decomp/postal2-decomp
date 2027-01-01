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
