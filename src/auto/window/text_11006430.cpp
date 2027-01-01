// --- repacked from src/auto/window/w129_11006430.cpp (0x11006430) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) int GUnicodeOS;
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
#define check(expr) { if(!(expr)) appFailAssert(#expr, "File", 0x81a); }
extern "C" __declspec(dllimport) long __stdcall SendMessageW(void*, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct W_11006430 {
    int f0;
    void* hWnd;
    int fn_11006430(const wchar_t* Name);
};
int W_11006430::fn_11006430(const wchar_t* Name) {
    guard(W_11006430::fn_11006430);
    int r = GUnicodeOS ? SendMessageW(hWnd, 0x18f, (unsigned int)-1, (long)Name)
                       : SendMessageA(hWnd, 0x18f, (unsigned int)-1, (long)Name);
    check(r != -1);
    return r;
    unguard;
}
