// --- repacked from src/auto/core/w254_func_1015B8D0.cpp (0x1015B8D0) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;
struct FArchive {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual FArchive& operator<<(void*& P) { return *this; }
    virtual FArchive& operator<<(int& I) { return *this; }
};
struct Elem24 {
    BYTE pad[0xc];
    void* p;
    BYTE pad2[0x14];
};
struct Elem1c {
    void* a;
    void* b;
    BYTE pad[0xc];
    int i;
    BYTE pad2[0x4];
};
struct Arr1 {
    Elem1c* Data;
    INT Num;
    INT Max;
    void __thiscall Ser(FArchive& Ar);
    Elem1c& operator()(INT i) { return Data[i]; }
};
struct Arr2 {
    Elem24* Data;
    INT Num;
    INT Max;
    void __thiscall Ser(FArchive& Ar);
    Elem24& operator()(INT i) { return Data[i]; }
};
struct BaseObj {
    void __thiscall Serialize(FArchive& Ar);
};
struct SubObj : BaseObj {
    BYTE pad0[0x27];
    int f28;
    BYTE pad2c[0x40];
    int f6c;
    BYTE pad70[0x8];
    Arr1 f78;
    Arr2 f84;
    void __thiscall Serialize(FArchive& Ar);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A68A0[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    FArchive& __cdecl func_1013F2C0(FArchive& Ar, int& V);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A68A0); throw; } }
void __thiscall SubObj::Serialize(FArchive& Ar)
{
    guard(Serialize);
    BaseObj::Serialize(Ar);
    f78.Ser(Ar);
    f84.Ser(Ar);
    func_1013F2C0(Ar, f6c) << f28;
    for (INT i = 0; i < f84.Num; i++)
    {
        Elem24& E = f84.Data[i];
        Ar << E.p;
    }
    for (INT i = 0; i < f78.Num; i++)
    {
        Elem1c& E = f78.Data[i];
        Ar << E.i;
        Ar << E.a << E.b;
    }
    unguard;
}

// --- repacked from src/auto/core/w254_func_1015BA30.cpp (0x1015BA30) ---
struct FArchive;
struct SubArr {
    void __thiscall Ser(FArchive& Ar);
};
struct Base {
    void __thiscall Serialize(FArchive& Ar);
};
struct Obj : Base {
    BYTE pad[0x4e8];
    SubArr Arr;
    void __thiscall Serialize(FArchive& Ar);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A731C[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A731C); throw; } }
void __thiscall Obj::Serialize(FArchive& Ar)
{
    guard(Obj::Serialize);
    Base::Serialize(Ar);
    Arr.Ser(Ar);
    unguard;
}

// --- repacked from src/auto/core/w254_func_1015BAF0.cpp (0x1015BAF0) ---
struct LoaderObj {
    virtual void v0();
    virtual void Serialize(void* V, INT Length);
};
struct LinkerSer {
    BYTE pad[0x450];
    LoaderObj* Loader;
    void __thiscall Serialize(void* V, INT Length);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A758C[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A758C); throw; } }
void __thiscall LinkerSer::Serialize(void* V, INT Length)
{
    guard(LinkerSer::Serialize);
    Loader->Serialize(V, Length);
    unguard;
}

// --- repacked from src/auto/core/w254_func_1015BBB0.cpp (0x1015BBB0) ---
struct FInner {
    virtual void vf0();
    virtual void vf1(int); // 0x4
};
struct FWrap {
    char Pad[0x3c];
    FInner* Inner; // 0x3c
    void func_1015BBB0(int A);
};
void FWrap::func_1015BBB0(int A) {
    Inner->vf1(A);
}
