// --- repacked from src/auto/core/w254_func_10166200.cpp (0x10166200) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef char ANSICHAR;

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7A30[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7A30); throw; } }

extern "C" void __cdecl func_10166200(ANSICHAR* Str)
{
    guard(func_10166200);
    INT Len = 0;
    while (Str[Len] && Len < 1024)
        Len++;
    if (Len > 0)
        Len--;
    while (Str[Len] == ' ' && Len > 0)
    {
        Str[Len] = 0;
        Len--;
    }
    unguard;
}

// --- repacked from src/auto/core/w254_func_101662E0.cpp (0x101662E0) ---
typedef char* va_list;

extern "C" {
    extern int D_101F7EFC;
    extern int D_102DD5DC;
    extern wchar_t D_101F34D0[];
    extern void* D_101F0008;
    extern const wchar_t D_101A8420[];
    int __cdecl func_1013A080(wchar_t*, int, va_list);
    wchar_t* __cdecl func_1013A620(wchar_t*, const wchar_t*, int);
    void __cdecl func_101605A0(void*, int, const wchar_t*, ...);
}

extern "C" void __cdecl func_101662E0(const wchar_t* Fmt, ...)
{
    D_101F7EFC = 1;
    wchar_t TempStr[0x2000];
    va_list Args = (va_list)&Fmt;
    func_1013A080(TempStr, 0x2000, Args);
    if (D_102DD5DC++)
        func_1013A620(D_101F34D0, D_101A8420, 0x2000);
    func_1013A620(D_101F34D0, TempStr, 0x2000);
    func_101605A0(D_101F0008, 0x2f9, TempStr);
}
