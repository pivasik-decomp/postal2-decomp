// --- repacked from src/auto/window/w128_1100ABF0.cpp (0x1100ABF0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern void* gInst_1100ABF0;
struct Owner_1100ABF0 { int f0; void* hWnd; };
struct W_1100ABF0 {
    char pad[0xc];
    unsigned short Id;
    char pad2[0x6];
    Owner_1100ABF0* Owner;
    void PerformCreateWindow(int ExStyle, const wchar_t* ClassName, unsigned long Style, int X, int Y, int W, int H, void* Parent, void* Menu, void* Inst);
    void fn_1100ABF0(int Vis, unsigned long Extra);
};
void W_1100ABF0::fn_1100ABF0(int Vis, unsigned long Extra) {
    guard(W_1100ABF0::fn_1100ABF0);
    void* h = Owner->hWnd;
    PerformCreateWindow(0, 0, (Vis ? 0x10000000 : 0) | Extra | 0x4200000b, 0, 0, 0, 0, h, (void*)(unsigned int)Id, gInst_1100ABF0);
    unguard;
}
