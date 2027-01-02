/* 4 functions from 0x10530850 to 0x10530D32, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
class FArchive;
class __declspec(dllimport) UObject { public: virtual void Serialize(FArchive&); };

// --- repacked from Worker 4 tcc Wave 42 (0x10530AD0) ---
namespace w42_10530AD0 {
struct S : UObject {
    void f(FArchive& Ar) {
        try { UObject::Serialize(Ar); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s, FArchive& a) { s->f(a); }
}

// --- repacked from Worker 4 tcc Wave 108 (0x10530850) ---
namespace w108_10530850 {
typedef wchar_t TCHAR; typedef int INT;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct FOutputDevice;
struct FExec {
    virtual INT Exec(const TCHAR* Cmd, FOutputDevice& Ar) = 0;
};
struct UClient {
    char pad40[0x40 - 4];
    char* ViewportObj;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21();
    virtual INT Exec(const TCHAR* Cmd, FOutputDevice& Ar);
};
struct UActor;
struct UExecObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual INT ScriptConsoleExec(const TCHAR* Cmd, FOutputDevice& Ar, UActor* Executor);
};
struct UActor : public UExecObj {
    char pad30c[0x30c - 4];
    UExecObj* f30c;
    char pad314[0x314 - 0x310];
    UExecObj* f314;
};
struct ULevel {
    char pad410[0x410];
    UExecObj* f410;
};
struct UPlayer : public UExecObj {
    char pad80[0x80 - 4];
    ULevel* Level;
    UClient* Client;
    char pad268[0x268 - 0x88];
    UActor* Actor;
    char pad490[0x490 - 0x26c];
    UExecObj* f490;
    char pad614[0x614 - 0x494];
    UExecObj* f614;
    char pad61c[0x61c - 0x618];
    UExecObj* f61c;
    char pad624[0x624 - 0x620];
    UExecObj* f624;
};
struct FViewport {
    INT pad0;
    UPlayer* Player;
    INT __thiscall func_10530850(const TCHAR* Cmd, FOutputDevice& Ar);
};

INT __thiscall FViewport::func_10530850(const TCHAR* Cmd, FOutputDevice& Ar) {
    GUARD
    if (!Player)
        return 0;
    if (Player->Client->Exec(Cmd, Ar))
        return 1;
    else if (Player->Level && Player->Level->f410 && Player->Level->f410->ScriptConsoleExec(Cmd, Ar, Player->Actor))
        return 1;
    else if (Player->f490 && Player->f490->ScriptConsoleExec(Cmd, Ar, Player->Actor))
        return 1;
    else if (Player->f614 && Player->f614->ScriptConsoleExec(Cmd, Ar, Player->Actor))
        return 1;
    else if (Player->f624 && Player->f624->ScriptConsoleExec(Cmd, Ar, Player->Actor))
        return 1;
    else if (Player->ScriptConsoleExec(Cmd, Ar, Player->Actor))
        return 1;
    else if (Player->f61c && Player->f61c->ScriptConsoleExec(Cmd, Ar, Player->Actor))
        return 1;
    else if (Player->Actor && (
             Player->Actor->ScriptConsoleExec(Cmd, Ar, Player->Actor) ||
             (Player->Actor->f30c && Player->Actor->f30c->ScriptConsoleExec(Cmd, Ar, Player->Actor)) ||
             (Player->Actor->f314 && Player->Actor->f314->ScriptConsoleExec(Cmd, Ar, Player->Actor))))
        return 1;
    else if (((FExec*)(Player->Client->ViewportObj + 0x28))->Exec(Cmd, Ar))
        return 1;
    else
        return 0;
    UNGUARD
}
} // namespace w108_10530850
