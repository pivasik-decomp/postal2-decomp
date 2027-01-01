// --- repacked from src/auto/window/w128_11038800.cpp (0x11038800) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern "C" __declspec(dllimport) int __stdcall MoveWindow(void*, int, int, int, int, int);
struct Sub_11038800 { int f0; void* hWnd; void Helper(); };
struct W_11038800 {
    char pad[0x40];
    Sub_11038800 Sub;
    void fn_11038800(int a, int W, int H);
};
void W_11038800::fn_11038800(int a, int W, int H) {
    guard(W_11038800::fn_11038800);
    MoveWindow(Sub.hWnd, 0, 0, W, H, 1);
    Sub.Helper();
    unguard;
}
