// --- repacked from src/auto/core/w254_func_1016F1E0.cpp (0x1016F1E0) ---
struct FName1016F1E0 {
    int Index;
    FName1016F1E0(const wchar_t* Name, int FindType);
    FName1016F1E0(const FName1016F1E0& Other) : Index(Other.Index) {}
};

class UObj1016F1E0 {
public:
    UObj1016F1E0* Init();
};

extern "C" void ResolveName(UObj1016F1E0** InOuter, const wchar_t** InName, int Create, int Throw);
extern "C" UObj1016F1E0* StaticFindObj(UObj1016F1E0* InOuter, const wchar_t* InName, int Exact);
extern "C" UObj1016F1E0* StaticConstructObj(int Size, UObj1016F1E0* InOuter, FName1016F1E0 Name, unsigned int Flags);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AC21C[];

extern "C" UObj1016F1E0* func_1016F1E0(UObj1016F1E0* InOuter, const wchar_t* InName) {
    try {
        ResolveName(&InOuter, &InName, 1, 0);
        UObj1016F1E0* Result = StaticFindObj(InOuter, InName, 0);
        if (!Result) {
            UObj1016F1E0* Created = StaticConstructObj(0x38, InOuter, FName1016F1E0(InName, 1), 4);
            return Created ? Created->Init() : 0;
        }
        return Result;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(_D_101A0014, _D_101AC21C);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_1016F460.cpp (0x1016F460) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct FNameEntry {
    BYTE pad[0xc];
    TCHAR Name[1];
};

struct UObj {
    BYTE pad1[0x20];
    INT NameIndex; // +0x20
    INT pad2;      // +0x24
    INT Outer;     // +0x28
    void __thiscall DestroyInner();
    void __thiscall Destroy();
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7F04[];
    extern TCHAR D_101AD9D4[];
    extern TCHAR D_101ADA00[];
    extern void* D_101F0000;
    extern FNameEntry** D_102E15F0;
    void __cdecl func_101605A0(void* Ar, INT Event, const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AD9D4); throw; } }

void __thiscall UObj::Destroy()
{
    guard(UObj::Destroy);
    if (Outer)
        func_101605A0(D_101F0000, 0x2f8, D_101ADA00, D_102E15F0[NameIndex]->Name, D_101A7F04);
    DestroyInner();
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016F550.cpp (0x1016F550) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void func_1016F550(int NewNum);
};

void FArray::func_1016F550(int NewNum) {
    ArrayNum = 0;
    ArrayMax = NewNum;
    Realloc(4);
}
