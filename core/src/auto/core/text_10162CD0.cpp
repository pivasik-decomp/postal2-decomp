// --- repacked from src/auto/core/w254_func_10162CD0.cpp (0x10162CD0) ---
typedef int INT;
typedef unsigned short TCHAR;
struct FFileManager {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual INT FileSize(const TCHAR* Filename); // +0x0c
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7F6C[];
    extern TCHAR D_101A7FA0[];
    extern FFileManager* D_101F0010;
    extern INT D_102DD5D8;
    INT __cdecl func_1013A490(TCHAR* Dest, const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7F6C); throw; } }
extern "C" void __cdecl func_10162CD0(const TCHAR* Prefix, TCHAR* OutFilename)
{
    guard(func_10162CD0);
    do
    {
        func_1013A490(OutFilename, D_101A7FA0, Prefix, D_102DD5D8++);
    } while (D_101F0010->FileSize(OutFilename) > 0);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10162EE0.cpp (0x10162EE0) ---
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A691C[];
    extern TCHAR D_101A79BC[];
    extern TCHAR D_101A79D0[];
    extern TCHAR D_101A79D4[];
    TCHAR* __cdecl func_1013A7D0(const TCHAR* String, const TCHAR* Find);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A79BC); throw; } }
extern "C" const TCHAR* __cdecl func_10162EE0(const TCHAR* Filename)
{
    guard(func_10162EE0);
    if (func_1013A7D0(Filename, D_101A79D0))
        Filename = func_1013A7D0(Filename, D_101A79D0) + 1;
    while (func_1013A7D0(Filename, D_101A79D4))
        Filename = func_1013A7D0(Filename, D_101A79D4) + 1;
    while (func_1013A7D0(Filename, D_101A691C))
        Filename = func_1013A7D0(Filename, D_101A691C) + 1;
    return Filename;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10163010.cpp (0x10163010) ---
extern "C" {
    extern int D_101F0008;
    extern char D_101A7958[];
    const wchar_t* __cdecl func_10163C70(const char*, int);
    void __cdecl func_10160500(int, const char*, ...);
}
extern "C" void __cdecl func_10163010(const char* Expr, const char* File, int Line) {
    func_10160500(D_101F0008, D_101A7958, func_10163C70(Expr, 0), func_10163C70(File, 0), Line);
}
