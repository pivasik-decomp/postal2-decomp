// --- repacked from Worker 6 w92 Batch 54 (0x11022C80) ---
extern "C" { extern const wchar_t D_1104B774[]; extern const wchar_t D_1104F0BC[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct V {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
};
struct S {
    char pad[0xc];
    int Flag;
    void __thiscall OnChar(int a, int Ch);
};
void __thiscall S::OnChar(int a, int Ch) {
    try {
        if (Ch == 0xd && Flag) {
            ((V*)((char*)this - 4))->v22();
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1104F0BC); throw; }
}
