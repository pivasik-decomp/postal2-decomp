// --- repacked from src/auto/window/w128_110396F0.cpp (0x110396F0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern void* gInst_110396F0;
struct Owner_110396F0 { int f0; void* hWnd; };
struct W_110396F0 {
    virtual void v0(); virtual void v1(); virtual void v2(int);
    char pad[0xc];
    unsigned int Flags;
    Owner_110396F0* Owner;
    void PerformCreateWindow(int ExStyle, const wchar_t* ClassName, unsigned long Style, int X, int Y, int W, int H, void* Parent, void* Menu, void* Inst);
    void fn_110396F0();
};
void W_110396F0::fn_110396F0() {
    guard(W_110396F0::fn_110396F0);
    Flags &= ~2u;
    PerformCreateWindow(0, 0, 0x56000000, 0, 0, 1, 1, Owner->hWnd, 0, gInst_110396F0);
    v2(0);
    unguard;
}
