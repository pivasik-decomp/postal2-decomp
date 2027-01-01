// --- repacked from src/auto/core/w254_func_1015B810.cpp (0x1015B810) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct LoaderObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void Seek(INT InPos);
};

struct LinkerSeek {
    BYTE pad[0x450];
    LoaderObj* Loader;
    void __thiscall Seek(INT InPos);
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A74FC[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A74FC); throw; } }

void __thiscall LinkerSeek::Seek(INT InPos)
{
    guard(LinkerSeek::Seek);
    Loader->Seek(InPos);
    unguard;
}

// --- repacked from src/auto/core/w254_func_1015B8C0.cpp (0x1015B8C0) ---
struct FInner {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(int); // 0x3c
};

struct FWrap {
    char Pad[0x3c];
    FInner* Inner; // 0x3c
    void func_1015B8C0(int A);
};

void FWrap::func_1015B8C0(int A) {
    Inner->vf15(A);
}
