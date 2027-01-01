// --- repacked from src/auto/core/w254_func_10183660.cpp (0x10183660) ---
typedef int INT;
typedef unsigned short TCHAR;
struct FMalloc {
    virtual void* Malloc(INT Count, const TCHAR* Tag) = 0;
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101B04B8[];
    extern TCHAR D_1019FF08[];
    extern FMalloc* D_101F000C;
    void __cdecl func_101662E0(const TCHAR*, ...);
    __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101B04B8); throw; } }
struct FCriticalSection {
    void* Impl;
    __thiscall FCriticalSection();
};
__thiscall FCriticalSection::FCriticalSection()
{
    guard(FCriticalSection::FCriticalSection);
    Impl = D_101F000C->Malloc(0x18, D_1019FF08);
    InitializeCriticalSection(Impl);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10183720.cpp (0x10183720) ---
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
struct FCriticalSection_10183720 {
    void* Handle;
};
struct FScopeLock {
    FCriticalSection_10183720* Section;
    FScopeLock(FCriticalSection_10183720* InSection);
};
FScopeLock::FScopeLock(FCriticalSection_10183720* InSection) : Section(InSection) {
    EnterCriticalSection(InSection->Handle);
}
