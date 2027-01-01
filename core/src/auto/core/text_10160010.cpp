// --- repacked from src/auto/core/w254_func_10160010.cpp (0x10160010) ---
typedef int INT;
typedef unsigned short TCHAR;

struct FConfigCache {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual INT GetString(const TCHAR* Section, const TCHAR* Key, TCHAR* Value, INT Size, const TCHAR* Filename); // +0x10
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7CD0[];
    extern TCHAR D_101A7CE8[];
    extern TCHAR D_101A7CF8[];
    extern TCHAR D_101A7D04[];
    extern TCHAR D_101A7D50[];
    extern void* D_101F0000;
    extern FConfigCache* D_101F34A4;
    extern INT D_101F7F00;
    TCHAR* __cdecl func_10165D60();
    const TCHAR* __cdecl func_10170940();
    INT __cdecl func_1013A490(TCHAR* Dest, const TCHAR* Fmt, ...);
    INT __cdecl func_1013A5E0(const TCHAR* A, const TCHAR* B);
    TCHAR* __cdecl func_1013A5B0(TCHAR* Dest, const TCHAR* Src);
    void __cdecl func_101605A0(void* Ar, INT Event, const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7CD0); throw; } }

extern "C" const TCHAR* __cdecl func_10160010(const TCHAR* Section, const TCHAR* Key, const TCHAR* PackageName, const TCHAR* LangExt, INT Optional)
{
    guard(func_10160010);
    TCHAR* Result = func_10165D60();
    if (!D_101F7F00 || !D_101F34A4)
    {
        func_1013A5B0(Result, Key);
        return Result;
    }
    if (!LangExt)
        LangExt = func_10170940();
    TCHAR Filename[256];
TryAgain:
    func_1013A490(Filename, D_101A7CE8, PackageName, LangExt);
    if (!D_101F34A4->GetString(Section, Key, Result, 1024, Filename))
    {
        if (func_1013A5E0(LangExt, D_101A7CF8) != 0)
        {
            LangExt = D_101A7CF8;
            goto TryAgain;
        }
        if (!Optional)
        {
            func_101605A0(D_101F0000, 0x311, D_101A7D04, PackageName, Section, Key, LangExt);
            func_1013A490(Result, D_101A7D50, LangExt, PackageName, Section, Key);
        }
    }
    return Result;
    unguard;
}

// --- repacked from src/auto/core/w254_func_101601F0.cpp (0x101601F0) ---
extern "C" {
    extern char D_101A7D78[];
    const wchar_t* __cdecl func_10163C70(const char*, int);
    void __cdecl func_10160010(const char*, const wchar_t*, int, int, int);
}

extern "C" void __cdecl func_101601F0(const char* Msg, int A, int B) {
    const wchar_t* W = func_10163C70(Msg, 0);
    func_10160010(D_101A7D78, W, A, B, 0);
}
