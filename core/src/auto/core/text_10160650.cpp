// --- repacked from src/auto/core/w254_func_10160650.cpp (0x10160650) ---
typedef int INT;
typedef int UBOOL;
typedef unsigned short TCHAR;
typedef signed char VALT;

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7B70[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    const TCHAR* __cdecl func_10165F30(const TCHAR*, const TCHAR*);
    INT __cdecl func_1013A5F0(const TCHAR*);
    INT __cdecl func_10139BF0(const TCHAR*);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7B70); throw; } }

static inline UBOOL appIsDigit(TCHAR c)
{
    return c >= '0' && c <= '9';
}

extern "C" UBOOL __cdecl func_10160650(const TCHAR* Stream, const TCHAR* Match, VALT& Value)
{
    guard(Parse);
    const TCHAR* Temp = func_10165F30(Stream, Match);
    if (!Temp)
        return 0;
    Temp += func_1013A5F0(Match);
    Value = (VALT)func_10139BF0(Temp);
    return Value != 0 || appIsDigit(*Temp);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10160750.cpp (0x10160750) ---
typedef unsigned char VALT_10160750;
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7B58[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    const TCHAR* __cdecl func_10165F30(const TCHAR*, const TCHAR*);
    INT __cdecl func_1013A5F0(const TCHAR*);
    INT __cdecl func_10139BF0(const TCHAR*);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7B58); throw; } }
static inline UBOOL appIsDigit_10160750(TCHAR c)
{
    return c >= '0' && c <= '9';
}
extern "C" UBOOL __cdecl func_10160750(const TCHAR* Stream, const TCHAR* Match, VALT_10160750& Value)
{
    guard(Parse);
    const TCHAR* Temp = func_10165F30(Stream, Match);
    if (!Temp)
        return 0;
    Temp += func_1013A5F0(Match);
    Value = (VALT_10160750)func_10139BF0(Temp);
    return Value != 0 || appIsDigit_10160750(*Temp);
    unguard;
}
