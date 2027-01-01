// --- repacked from src/auto/core/w254_func_1016A740.cpp (0x1016A740) ---
struct Notify {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Add(void* p);
};
struct Base {
    unsigned char pad[0x38];
    Base();
    virtual ~Base();
};
struct Obj1016A740 : public Base {
    int f3c;
    int f40;
    Obj1016A740(int a, Notify* c);
};
Obj1016A740::Obj1016A740(int a, Notify* c)
    : Base(), f3c(a), f40(0)
{
    c->Add(this);
}

// --- repacked from src/auto/core/w254_func_1016A7D0.cpp (0x1016A7D0) ---
struct Base_1016A7D0 {
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    unsigned char pad[0x1c];
    Base_1016A7D0();
    virtual ~Base_1016A7D0();
};
struct Obj1016A7D0 : public Base_1016A7D0 {
    int f3c;
    Obj1016A7D0(int a);
};
Obj1016A7D0::Obj1016A7D0(int a)
    : Base_1016A7D0(), f3c(a)
{
    f1c = 1;
    f14 = 1;
}

// --- repacked from src/auto/core/w254_func_1016A860.cpp (0x1016A860) ---
struct BaseA860 {
    virtual ~BaseA860();
    char pad[0x10];
    int f14;
    int f18;
    int f1c;
    char pad2[0x1C];
    BaseA860();
};
struct Obj1016A860 : BaseA860 {
    int f3c;
    int f40;
    Obj1016A860(int a1, int a2);
};
Obj1016A860::Obj1016A860(int a1, int a2) : BaseA860(), f3c(a2), f40(a1) {
    f1c = 1;
    f14 = 1;
}

// --- repacked from src/auto/core/w254_func_1016A8F0.cpp (0x1016A8F0) ---
struct Obj1016A8F0 : public Base {
    int f3c;
    int f40;
    int f44;
    Notify* f48;
    int f4c;
    Obj1016A8F0(int a, int b, Notify* c, int d);
};
Obj1016A8F0::Obj1016A8F0(int a, int b, Notify* c, int d)
    : Base(), f3c(0), f40(a), f44(b), f48(c), f4c(d)
{
    c->Add(this);
}

// --- repacked from src/auto/core/w254_func_1016A990.cpp (0x1016A990) ---
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;
struct UObj {
    BYTE pad[0x1c];
    DWORD ObjectFlags; // +0x1c
};
struct FNameEntry {
    DWORD Index;
    DWORD Flags;
};
struct FArchive {
    BYTE pad[0x38];
    void* Extra; // +0x3c
    __thiscall FArchive();
    virtual __thiscall ~FArchive();
};
struct FObjIter {
    void* Cls;
    INT Index;
    __thiscall FObjIter(void* InClass);
    void __thiscall Next();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AD158[];
    extern INT D_102E22D0;
    extern BYTE D_102E6D60[];
    extern UObj** D_102E776C;
    extern INT D_102E7770;
    extern FNameEntry** D_102E15F0;
    extern INT D_102E15F4;
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AD158); throw; } }
struct FArchiveMark : public FArchive {
    __thiscall FArchiveMark();
};
__thiscall FArchiveMark::FArchiveMark()
    : FArchive()
{
    Extra = 0;
    guard(FArchiveMark);
    D_102E22D0 = 0;
    for (FObjIter It(D_102E6D60); It.Index < D_102E7770; It.Next())
    {
        D_102E776C[It.Index]->ObjectFlags |= 0x42;
    }
    for (INT i = 0; i < D_102E15F4; i++)
    {
        if (D_102E15F0[i])
            D_102E15F0[i]->Flags |= 2;
    }
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016AC70.cpp (0x1016AC70) ---
struct FVec3 {
    int X, Y, Z;
    FVec3(int InX, int InY, int InZ);
};
FVec3::FVec3(int InX, int InY, int InZ) : X(InX), Y(InY), Z(InZ) {}
