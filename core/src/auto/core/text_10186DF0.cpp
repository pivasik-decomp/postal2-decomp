// --- repacked from src/auto/core/w254_func_10187020.cpp (0x10187020) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned int UINT;
typedef unsigned long DWORD;
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A9650[];
    extern TCHAR D_101B0100[];
    void* __cdecl memset(void* dst, int val, unsigned int count);
    __declspec(dllimport) int __stdcall MessageBoxW(void* hWnd, const TCHAR* lpText, const TCHAR* lpCaption, UINT uType);
    INT __cdecl func_1013A080(TCHAR* Dest, INT Count, const TCHAR*& Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101B0100); throw; } }
extern "C" INT __cdecl func_10187020(INT Type, const TCHAR* Fmt, ...)
{
    guard(func_10187020);
    TCHAR TempStr[4096] = { 0 };
    func_1013A080(TempStr, 4096, Fmt);
    switch (Type)
    {
    case 1:
        return MessageBoxW(0, TempStr, D_101A9650, 0x10004) == 6;
    case 2:
        return MessageBoxW(0, TempStr, D_101A9650, 0x10001) == 1;
    case 3:
        return MessageBoxW(0, TempStr, D_101A9650, 0x50000) == 1;
    default:
        MessageBoxW(0, TempStr, D_101A9650, 0x10000);
        return 1;
    }
    unguard;
}

// --- repacked from src/auto/core/w254_func_10187390.cpp (0x10187390) ---
extern "C" {
    extern int D_101F7EE8;
    void __cdecl func_101864C0(int);
}
extern "C" void __cdecl func_10187390() {
    func_101864C0(D_101F7EE8 == 0);
}
