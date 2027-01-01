// --- repacked from src/auto/window/w135_11008430.cpp (0x11008430) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FDelegate { virtual void operator()(); char pad[8]; };
struct W_11008430 {
    char pad0[0x40];
    FDelegate D2, D1, D3, D4, D5;
    int InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam);
};
int W_11008430::InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam) {
    guard(W_11008430::InterceptControlCommand);
    unsigned short code = (unsigned short)(wParam >> 16);
    if (code == 2) { D2(); return 1; }
    else if (code == 1) { D1(); return 1; }
    else if (code == 3) { D3(); return 1; }
    else if (code == 4) { D4(); return 1; }
    else if (code == 5) { D5(); return 1; }
    unguard;
    return 0;
}
