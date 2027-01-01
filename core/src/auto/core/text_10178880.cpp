// --- repacked from src/auto/core/w254_func_10178880.cpp (0x10178880) ---
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* fmt, ...);
struct Obj10178880 { void Run(); };
void Obj10178880::Run() {
    try {
    } catch (wchar_t* e) {
        throw e;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10179040.cpp (0x10179040) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;
typedef void (__cdecl *CtorFn)(void*);
struct UClass {
    BYTE pad[0x4f0];
    CtorFn ClassConstructor;
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AA310[];
    extern TCHAR D_101ACE64[];
    extern TCHAR D_101AD058[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    void __cdecl func_10163010(const TCHAR*, const TCHAR*, INT);
    void* __cdecl func_10178920(UClass*, void*, void*, INT, void*, void*, INT, void*);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AD058); throw; } }
extern "C" void* __cdecl func_10179040(
    UClass* Class, void* InOuter, void* InName, INT SetFlags,
    void* Template, void* Error, void* SubobjectOuter)
{
    guard(StaticConstructObject);
    if (!Error)
        func_10163010(D_101ACE64, D_101AA310, 0xda2);
    void* Result = func_10178920(Class, InOuter, InName, SetFlags, Template, Error, 0, SubobjectOuter);
    if (Result)
        Class->ClassConstructor(Result);
    return Result;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10179140.cpp (0x10179140) ---
struct Obj10179140 { void Run(); };
void Obj10179140::Run() {
    try {
    } catch (wchar_t* e) {
        throw e;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_101791E0.cpp (0x101791E0) ---
typedef unsigned int DWORD;
struct FString {
    BYTE pad[0xc];
    __thiscall FString(const TCHAR* S);
};
struct Obj {
    BYTE pad0[0x28];
    void* f28;
    BYTE pad2c[0x28];
    FString f54;
    DWORD f60;
    void __thiscall Init();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101ADAD8[];
    extern TCHAR D_101ADB34[];
    extern void* D_102E86B8;
    void __cdecl func_101662E0(const TCHAR*, ...);
    void* __cdecl func_10110240(unsigned int Size, void* Where);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ADAD8); throw; } }
void* __cdecl operator new(unsigned int Size, FString* Where)
{
    return func_10110240(Size, Where);
}
void __thiscall Obj::Init()
{
    guard(Obj::Init);
    f28 = &D_102E86B8;
    f60 &= ~1u;
    f60 |= 8u;
    new(&f54) FString(D_101ADB34);
    unguard;
}
