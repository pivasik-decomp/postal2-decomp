// --- repacked from src/auto/core/w254_func_101660E0.cpp (0x101660E0) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef char ANSICHAR;

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A83EC[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    ANSICHAR* __cdecl func_10165D60(void);
    ANSICHAR __cdecl func_10162920(TCHAR);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A83EC); throw; } }

extern "C" ANSICHAR* __cdecl func_101660E0(const TCHAR* Str, ANSICHAR* ACh)
{
    guard(appToAnsi);
    if (!Str)
        return 0;
    ANSICHAR* Orig = ACh;
    if (!ACh)
        ACh = func_10165D60();
    INT i;
    for (i = 0; (Orig || i < 1023) && Str[i]; i++)
        ACh[i] = func_10162920(Str[i]);
    ACh[i] = 0;
    return ACh;
    unguard;
}
