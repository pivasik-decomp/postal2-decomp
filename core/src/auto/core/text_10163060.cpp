// --- repacked from src/auto/core/w254_func_10163C70.cpp (0x10163C70) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef char ANSICHAR;

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A8404[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    TCHAR* __cdecl func_10165D60(void);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A8404); throw; } }

extern "C" TCHAR* __cdecl func_10163C70(const ANSICHAR* Str, TCHAR* TCh)
{
    guard(appFromAnsi);
    if (!Str)
        return 0;
    TCHAR* Orig = TCh;
    if (!TCh)
        TCh = func_10165D60();
    INT i;
    for (i = 0; (Orig || i < 1023) && Str[i]; i++)
        TCh[i] = (unsigned char)Str[i];
    TCh[i] = 0;
    return TCh;
    unguard;
}
