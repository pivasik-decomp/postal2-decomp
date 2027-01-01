// --- repacked from src/auto/core/w254_func_1015C9E0.cpp (0x1015C9E0) ---
typedef unsigned int DWORD;
typedef unsigned short WORD;
typedef unsigned char BYTE;
extern "C" DWORD D_1023E6F0[256];
static inline WORD appToUpper(WORD c) {
    return (c < 'a' || c > 'z') ? c : (c - 32);
}
extern "C" DWORD __cdecl func_1015C9E0(const WORD* Data) {
    DWORD Hash = 0;
    while (*Data) {
        WORD Ch = appToUpper(*Data++);
        BYTE B = (BYTE)Ch;
        Hash = (Hash >> 8) ^ D_1023E6F0[(Hash ^ B) & 0xFF];
        B = (BYTE)(Ch >> 8);
        Hash = (Hash >> 8) ^ D_1023E6F0[(Hash ^ B) & 0xFF];
    }
    return Hash;
}

// --- repacked from src/auto/core/w254_func_1015BCB0.cpp (0x1015BCB0) ---
typedef int INT;
typedef unsigned short TCHAR;
struct LoaderObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual INT TotalSize();
};
struct LinkerSize {
    BYTE pad[0x450];
    LoaderObj* Loader;
    INT __thiscall TotalSize();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7554[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7554); throw; } }
INT __thiscall LinkerSize::TotalSize()
{
    guard(LinkerSize::TotalSize);
    return Loader->TotalSize();
    unguard;
}
