// --- repacked from src/auto/core/w254_func_10183740.cpp (0x10183740) ---
extern "C" void* D_1019FE4C[];
extern "C" void* D_101A0370[];
extern "C" void* D_101A0400[];

struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
    FArray() {}
};
struct TArrayChar : FArray {
    TArrayChar() : FArray() {}
};
struct FString : TArrayChar {
    FString() : TArrayChar() {}
};
struct Base1 {
    virtual ~Base1();
    char pad[0x24];
    Base1();
};
struct Base2 {
    virtual void v0();
    int f2c;
    int f30;
    Base2() {
        *(void***)this = D_1019FE4C;
    }
};
struct Mid : Base1, Base2 {
    Mid() : Base1(), Base2() {
        *(void***)this = D_101A0370;
        *(void***)((char*)this + 0x28) = D_101A0400;
    }
};
struct Obj10183740 : Mid {
    FString s0, s1, s2;
    TArrayChar a0, a1;
    Obj10183740();
};
Obj10183740::Obj10183740() {
    f2c = 1;
}

// --- repacked from src/auto/core/w254_func_10183820.cpp (0x10183820) ---
typedef int INT;
typedef unsigned short TCHAR;

struct FMalloc {
    virtual void* Malloc(INT Count, const TCHAR* Tag) = 0;
    virtual void* Realloc(void* Original, INT Count, const TCHAR* Tag) = 0;
    virtual void Free(void* Original) = 0;
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101B0510[];
    extern FMalloc* D_101F000C;
    void __cdecl func_101662E0(const TCHAR*, ...);
    __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101B0510); throw; } }

struct FCriticalSection {
    void* Impl;
    __thiscall ~FCriticalSection();
};

__thiscall FCriticalSection::~FCriticalSection()
{
    guard(FCriticalSection::~FCriticalSection);
    DeleteCriticalSection(Impl);
    D_101F000C->Free(Impl);
    unguard;
}
