// --- repacked from src/auto/core/w254_func_101884A0.cpp (0x101884A0) ---
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* fmt, ...);
void Func101884A0() {
    try {
    } catch (wchar_t* e) {
        throw e;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_101888C0.cpp (0x101888C0) ---
typedef int INT;
typedef unsigned int UINT;
typedef unsigned short TCHAR;

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AF98C[];
    extern TCHAR D_101AF9AC[];
    extern void* D_101F0000;
    extern INT D_101F7F14;
    __declspec(dllimport) void __stdcall ExitProcess(UINT uExitCode);
    __declspec(dllimport) void __stdcall PostQuitMessage(int nExitCode);
    void __cdecl func_10160500(void* Ar, const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AF98C); throw; } }

extern "C" void __cdecl func_101888C0(INT Force)
{
    guard(func_101888C0);
    func_10160500(D_101F0000, D_101AF9AC, Force);
    if (Force)
        ExitProcess(1);
    PostQuitMessage(0);
    D_101F7F14 = 1;
    unguard;
}

// --- repacked from src/auto/core/w254_func_101889A0.cpp (0x101889A0) ---
extern "C" {
    __declspec(dllimport) unsigned int __stdcall GetTickCount();
    extern unsigned int D_102F170C;
    extern double D_102F1710;
    extern double D_101A3438;
}

extern "C" double __cdecl func_101889A0() {
    unsigned int Now = GetTickCount();
    int Delta = (int)(Now - D_102F170C);
    D_102F170C = Now;
    D_102F1710 += (double)Delta / D_101A3438;
    return D_102F1710;
}
