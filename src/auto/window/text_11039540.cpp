// --- repacked from src/auto/window/w128_11039540.cpp (0x11039540) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern void* gInst_11039540;
struct Owner_11039540 { int f0; void* hWnd; };
struct W_11039540 {
    char pad[0x14];
    Owner_11039540* Owner;
    void PerformCreateWindow(int ExStyle, const wchar_t* ClassName, unsigned long Style, int X, int Y, int W, int H, void* Parent, void* Menu, void* Inst);
    void fn_11039540(int X, int Y, int W, int H);
};
void W_11039540::fn_11039540(int X, int Y, int W, int H) {
    guard(W_11039540::fn_11039540);
    PerformCreateWindow(0, 0, 0x56000000, X, Y, W, H, Owner ? Owner->hWnd : 0, 0, gInst_11039540);
    unguard;
}
