// --- repacked from src/auto/core/w254_func_1016C7C0.cpp (0x1016C7C0) ---
typedef int INT;
typedef int UBOOL;
typedef unsigned short TCHAR;
struct UObject;
struct FArchive {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual FArchive& operator<<(UObject*& Obj) { return *this; } // +0x18
    int f04;
    int f08;
    int f0c;
    UBOOL IsLoading; // +0x10
};
struct TArrayObj {
    UObject** Data;
    INT ArrayNum;
    INT ArrayMax;
    void __thiscall CountBytes(FArchive& Ar);
    void __thiscall Empty(INT NewNum);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101ADC78[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    FArchive& __cdecl func_1016C8F0(FArchive& Ar, INT& Value);
    UObject** __cdecl func_10169C40(INT Size, TArrayObj& Arr);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ADC78); throw; } }
extern "C" FArchive& __cdecl func_1016C7C0(FArchive& Ar, TArrayObj& A)
{
    guard(operator<<);
    A.CountBytes(Ar);
    if (Ar.IsLoading)
    {
        INT NewNum = 0;
        func_1016C8F0(Ar, NewNum);
        A.Empty(NewNum);
        for (INT i = 0; i < NewNum; i++)
        {
            UObject** Item = func_10169C40(4, A);
            Ar << *Item;
        }
    }
    else
    {
        func_1016C8F0(Ar, A.ArrayNum);
        for (INT i = 0; i < A.ArrayNum; i++)
            Ar << A.Data[i];
    }
    return Ar;
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016CB80.cpp (0x1016CB80) ---
struct FName {
    int Index;
};
struct FHelper {
    char Pad[0x3c];
    int Target; // 0x3c
    int Count;  // 0x40
    FHelper* func_1016CB80(const FName& Name);
};
FHelper* FHelper::func_1016CB80(const FName& Name) {
    if (Name.Index == Target) {
        Count++;
    }
    return this;
}
