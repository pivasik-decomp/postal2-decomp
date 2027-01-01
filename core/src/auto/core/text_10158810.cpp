// --- repacked from src/auto/core/w254_func_10158810.cpp (0x10158810) ---
extern "C" void* D_1019FF18[];
struct Base1 {
    virtual ~Base1();
    char pad[0xA0];
};
struct Base2 {
    virtual ~Base2() {
        *(void***)this = D_1019FF18;
    }
    char pad[0x3C];
};
struct FArray {
    int a, b, c;
    ~FArray();
};
struct Obj10158810 : Base1, Base2 {
    FArray a1;
    FArray a2;
    void cleanup();
    virtual ~Obj10158810();
};
Obj10158810::~Obj10158810() {
    cleanup();
}

// --- repacked from src/auto/core/w254_func_101588D0.cpp (0x101588D0) ---
typedef int INT;
typedef unsigned short TCHAR;
struct FArchive;
struct FPair {
    INT A;
    INT B;
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A6588[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    FArchive& __cdecl func_1011F4C0(FArchive& Ar, INT& V);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A6588); throw; } }
extern "C" FArchive& __cdecl func_101588D0(FArchive& Ar, FPair& P)
{
    guard(operator<<);
    return func_1011F4C0(func_1011F4C0(Ar, P.A), P.B);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10158990.cpp (0x10158990) ---
struct FArchive {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(void*);
};
struct Obj58990 {
    INT f0;
    INT f4;
    INT f8;
    INT fc;
    INT f10;
    INT f14;
    INT f18;
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A6538[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    FArchive& __cdecl func_1016C8F0(FArchive& Ar, INT& Val);
    FArchive& __cdecl func_1011F4C0(FArchive& Ar, INT& Val);
    FArchive& __cdecl func_1011F4E0(FArchive& Ar, INT& Val);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A6538); throw; } }
extern "C" FArchive& __cdecl func_10158990(FArchive& Ar, Obj58990& V)
{
    guard(operator<<);
    func_1016C8F0(Ar, V.f0);
    func_1016C8F0(Ar, V.f4);
    func_1011F4C0(Ar, V.f8);
    Ar.v1c(&V.fc);
    func_1011F4E0(Ar, V.f10);
    func_1016C8F0(Ar, V.f14);
    if (V.f14)
        func_1016C8F0(Ar, V.f18);
    return Ar;
    unguard;
}
