// --- repacked from Worker 6 w92 Batch 54 (0x1102D790) ---
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const wchar_t D_1105523C[];
    extern char D_1107679C[];
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct M { ~M(); };
struct S {
    char pad[0x1c];
    M Member;
    void __thiscall D_110024A0();
    virtual ~S();
};
struct Mgr { void __thiscall D_110016A4(S** p); };
S::~S() {
    try {
        D_110024A0();
        S* Self = this;
        ((Mgr*)D_1107679C)->D_110016A4(&Self);
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1105523C); throw; }
}
