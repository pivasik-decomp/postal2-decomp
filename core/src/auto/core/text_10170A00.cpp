// --- repacked from src/auto/core/w254_func_101710F0.cpp (0x101710F0) ---
extern "C" void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AA7BC[];
extern "C" const wchar_t _D_101A1860[];
extern "C" const wchar_t _D_101A691C[];
extern "C" wchar_t** _D_102E15F0;
extern "C" wchar_t* __cdecl func_10165D60();
extern "C" wchar_t* __cdecl func_1013A490(wchar_t* Dest, const wchar_t* Src);
extern "C" wchar_t* __cdecl func_1013A4F0(wchar_t* Dest, const wchar_t* Src);

struct FObj101710F0 {
    int p00[6];
    FObj101710F0* Outer;
    int p1c;
    int NameIdx;
    wchar_t* GetPathName(FObj101710F0* StopOuter, wchar_t* Str);
};

wchar_t* FObj101710F0::GetPathName(FObj101710F0* StopOuter, wchar_t* Str) {
    try {
        wchar_t* Result = 0;
        try {
            if (!Str) Str = func_10165D60();
            Result = Str;
            if (this != StopOuter) {
                *Result = 0;
                if (Outer != StopOuter) {
                    Outer->GetPathName(StopOuter, Result);
                    func_1013A4F0(Result, _D_101A691C);
                }
                func_1013A4F0(Result, _D_102E15F0[NameIdx] + 6);
            } else {
                func_1013A490(Result, _D_101A1860);
            }
        } catch (...) {
            func_1013A490(Result, _D_101A1860);
        }
        return Result;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AA7BC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10171250.cpp (0x10171250) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

inline void* operator new(unsigned int, void* p) { return p; }

struct FRegObj {
    BYTE pad[0xc];
    const TCHAR* Name; // +0x0c
    INT ArrayNum;      // +0x10
    BYTE pad2[0x18];   // total 0x2c
    __thiscall FRegObj(const FRegObj& Other);
};

struct TArrayBase {
    void __thiscall Empty(INT Slack);
};

extern "C" {
    extern TCHAR D_1019FF84[];
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AD76C[];
    extern FRegObj* D_102E7778;
    extern INT D_102E777C;
    void __cdecl func_1016E360(void* Class);
    INT __cdecl func_1013A5E0(const TCHAR* A, const TCHAR* B);
    FRegObj* __cdecl func_10169CE0(INT Size, TArrayBase* Array);
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AD76C); throw; } }

extern "C" void __cdecl func_10171250(TArrayBase* Results, const TCHAR* MetaClass, void* Class)
{
    guard(func_10171250);
    func_1016E360(Class);
    Results->Empty(0);
    for (INT i = 0; i < D_102E777C; i++)
    {
        const TCHAR* Str = D_102E7778[i].ArrayNum ? D_102E7778[i].Name : D_1019FF84;
        if (func_1013A5E0(Str, MetaClass) == 0)
        {
            FRegObj* Elem = func_10169CE0(0x2c, Results);
            if (Elem)
                new (Elem) FRegObj(D_102E7778[i]);
        }
    }
    unguard;
}
