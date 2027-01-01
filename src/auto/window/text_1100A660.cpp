// --- repacked from src/auto/window/w134_1100A660.cpp (0x1100A660) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FDelegate16 { int a, b, c, d; };
struct W_Owner { void* vtbl; void* hWnd; };
extern void* hInstance;
struct W_1100A660 {
    void* vtbl;
    void* hWnd;
    char pad0[0x0c - 8];
    unsigned short ControlId;
    char pad1[0x14 - 0x0e];
    W_Owner* OwnerWindow;
    char pad2[0x94 - 0x18];
    int f94;
    FDelegate16 D1, D2, D3;
    int bMode;
    void PerformCreateWindowEx(unsigned long ExStyle, const wchar_t* Name, unsigned long Style, int X, int Y, int W, int H, void* hParent, void* Menu, void* hInst);
    void OpenWindow(int bVisible, int Style, int ExtraStyle, int a14, FDelegate16 d1, FDelegate16 d2, FDelegate16 d3);
};
void W_1100A660::OpenWindow(int bVisible, int Style, int ExtraStyle, int a14, FDelegate16 d1, FDelegate16 d2, FDelegate16 d3) {
    guard(W_1100A660::OpenWindow);
    bMode = (Style == 3);
    void* hParent = OwnerWindow->hWnd;
    PerformCreateWindowEx(0, 0, (bVisible ? 0x10000000 : 0) | Style | ExtraStyle | 0x4200000b, 0, 0, 0, 0, hParent, (void*)ControlId, hInstance);
    f94 = a14;
    D1 = d1;
    D2 = d2;
    D3 = d3;
    unguard;
}
