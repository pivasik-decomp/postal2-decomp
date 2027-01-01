// --- repacked from Worker 6 w92 Batch 54 (0x11012230) ---
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const wchar_t D_1104E410[];
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct M1 { ~M1(); };
struct M2 { ~M2(); };
struct B1 { virtual void b1(); };
struct B2 { virtual void b2(); };
struct S : public B1, public B2 {
    char pad[0x1c];
    M1 m1;
    char pad2[0xb];
    M2 m2;
    void __thiscall D_11002153();
    virtual ~S();
};
S::~S() {
    try {
        D_11002153();
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1104E410); throw; }
}
