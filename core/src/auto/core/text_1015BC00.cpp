// --- repacked from src/auto/core/w254_func_1015BC00.cpp (0x1015BC00) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct LoaderObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual INT Tell();
};

struct LinkerTell {
    BYTE pad[0x450];
    LoaderObj* Loader;
    INT __thiscall Tell();
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7528[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7528); throw; } }

INT __thiscall LinkerTell::Tell()
{
    guard(LinkerTell::Tell);
    return Loader->Tell();
    unguard;
}
