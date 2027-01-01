// --- repacked from src/auto/core/w254_func_10159700.cpp (0x10159700) ---
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;
struct FNameEntry {
    BYTE pad[0xc];
    TCHAR Name[1];
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A267C[];
    extern TCHAR D_101A6E20[];
    extern TCHAR D_101A6E50[];
    extern FNameEntry** D_102E15F0;
    const TCHAR* __cdecl func_10160220(const TCHAR* Key, const TCHAR* Section, const TCHAR* Filename);
    void __cdecl func_101660A0(const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
struct FName {
    INT Index;
    const TCHAR* operator*() const { return D_102E15F0[Index]->Name; }
};
struct UObj {
    BYTE pad1[0x18];
    UObj* Outer;    // +0x18
    DWORD pad2;     // +0x1c
    FName Name;     // +0x20
};
struct ULinkerLoad {
    INT __thiscall Find(FName Name1, FName Name2, FName Name3, INT Flags);
    INT __thiscall CreateImport(INT Index);
};
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A6E20); throw; } }
extern "C" INT __fastcall func_10159700(ULinkerLoad* This, INT /*edx*/, UObj* Object, FName Name, DWORD LoadFlags, INT ErrorIfMissing)
{
    guard(func_10159700);
    FName OuterName = Object->Outer->Name;
    INT Index = This->Find(Object->Name, OuterName, Name, -1);
    if (Index != -1)
    {
        if (LoadFlags & 0x10)
            return -1;
        return This->CreateImport(Index);
    }
    if (ErrorIfMissing)
    {
        const TCHAR* S1 = *Name;
        const TCHAR* S2 = *Object->Name;
        func_101660A0(func_10160220(D_101A6E50, D_101A267C, 0), S2, S1);
    }
    return 0;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10159C10.cpp (0x10159C10) ---
struct PkgObj {
    void* __thiscall GetObj(INT idx);
};
struct ImportRec {
    INT f0;
    INT f4;
    INT f8;
    INT fc;
    void* XObject;      // +0x10
    PkgObj* SourceLinker; // +0x14
    INT SourceIndex;    // +0x18
};
struct LinkerImp {
    BYTE pad[0x78];
    ImportRec* ImportMapData; // +0x78
    void __thiscall LoadImport(INT i);
    void* __thiscall CreateImport(INT i);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7138[];
    extern INT D_102E22E4;
    void __cdecl func_101662E0(const TCHAR*, ...);
    void __cdecl func_1016E0B0();
    void __cdecl func_1016F620();
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7138); throw; } }
void* __thiscall LinkerImp::CreateImport(INT i)
{
    guard(CreateImport);
    ImportRec& Import = ImportMapData[i];
    if (!Import.XObject)
    {
        if (!Import.SourceLinker)
        {
            func_1016E0B0();
            LoadImport(i);
            func_1016F620();
        }
        if (Import.SourceIndex != -1)
        {
            Import.XObject = Import.SourceLinker->GetObj(Import.SourceIndex);
            D_102E22E4++;
        }
    }
    return Import.XObject;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10159EC0.cpp (0x10159EC0) ---
struct Sub {
    virtual ~Sub() {}
};
struct Base {
    void __thiscall Destroy();
};
struct Obj : Base {
    BYTE pad[0xdf];
    Sub* fE0;
    void __thiscall Destroy();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A75C4[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A75C4); throw; } }
void __thiscall Obj::Destroy()
{
    guard(Obj::Destroy);
    if (fE0)
        delete fE0;
    fE0 = 0;
    Base::Destroy();
    unguard;
}

// --- repacked from src/auto/core/w254_func_10159F90.cpp (0x10159F90) ---
typedef int UBOOL;
struct Item {
    virtual void Reset() = 0;
    INT f04;
    INT f08;
};
struct ItemArr {
    Item** Data;
    INT Num;
    INT Max;
    void __thiscall Empty(INT Slack);
};
struct Obj_10159F90 {
    BYTE pad[0x4e8];
    ItemArr Arr;
    void __thiscall Clear(UBOOL bReset);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A74A8[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A74A8); throw; } }
void __thiscall Obj_10159F90::Clear(UBOOL bReset)
{
    guard(Obj_10159F90::Clear);
    for (INT i = 0; i < Arr.Num; i++)
    {
        Item* E = Arr.Data[i];
        if (bReset)
            E->Reset();
        E->f04 = 0;
        E->f08 = 0;
    }
    Arr.Empty(0);
    unguard;
}

// --- repacked from src/auto/core/w254_func_1015A3D0.cpp (0x1015A3D0) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void func_1015A3D0(int NewNum);
};
void FArray::func_1015A3D0(int NewNum) {
    ArrayNum = 0;
    ArrayMax = NewNum;
    Realloc(4);
}
