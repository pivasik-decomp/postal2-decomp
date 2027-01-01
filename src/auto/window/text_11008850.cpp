// --- repacked from src/auto/window/w134_11008850.cpp (0x11008850) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FDelegate { virtual void operator()(); };
struct W_11008850 {
    char pad0[0x44];
    FDelegate D1;
    char pad1[0x50 - 0x48];
    FDelegate D2;
    int InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam);
};
int W_11008850::InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam) {
    guard(W_11008850::InterceptControlCommand);
    if (Message == 0x114) {
        if ((unsigned short)(wParam & 0xffff) == 5) {
            D1();
        } else {
            D2();
        }
        return 1;
    }
    unguard;
    return 0;
}
