/* 6 functions from 0x1045B690 to 0x1045B902, found by Ghidra. */
#include "common.h"

// --- repacked from cc20_ic_more.cpp (0x1045B690) ---
typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }

class UObject {
public:
    char pad[0x24];
    __declspec(dllimport) UObject();
    __declspec(dllimport) virtual ~UObject();
};
struct FStringNoInit { char pad[0x0c]; __declspec(dllimport) FStringNoInit(); };
struct FRange { char pad[0x08]; __declspec(dllimport) FRange(); };
struct FRangeVector { char pad[0x18]; __declspec(dllimport) FRangeVector(); };
struct FName { int idx; __declspec(dllimport) FName(); };
struct FVector { float x, y, z; __declspec(dllimport) FVector(); };
struct FRotator { int p, y, r; __declspec(dllimport) FRotator(); };
struct FBox { char pad[0x1c]; __declspec(dllimport) FBox(int); };
struct FSphere { char pad[0x10]; __declspec(dllimport) FSphere(int); };

// 3-level UObject with FStringNoInit + FRange (133B, 8r)
struct U_RBase1 : public UObject { U_RBase1() {} virtual ~U_RBase1() {} };
struct U_RBase2 : public U_RBase1 {
    char pad2[0x10];
    FStringNoInit s;
    U_RBase2() {}
    virtual ~U_RBase2() {}
};
struct U_FRange : public U_RBase2 {
    char pad3[0x0c];
    FRange r;
    U_FRange() {}
    virtual ~U_FRange() {}
};
struct U_FName : public U_RBase2 {
    char pad3[0x0c];
    FName n;
    U_FName() {}
    virtual ~U_FName() {}
};
struct U_FRangeVec : public U_RBase2 {
    char pad3[0x0c];
    FRangeVector rv;
    U_FRangeVec() {}
    virtual ~U_FRangeVec() {}
};

// 1-level / 2-level single member InternalCtors
struct U1_Name : public UObject { FName n; U1_Name() {} virtual ~U1_Name() {} };
struct U1_Vec : public UObject { FVector v; U1_Vec() {} virtual ~U1_Vec() {} };
struct U1_Rot : public UObject { FRotator r; U1_Rot() {} virtual ~U1_Rot() {} };
struct U1_Str : public UObject { FStringNoInit s; U1_Str() {} virtual ~U1_Str() {} };
struct U2_B1 : public UObject { U2_B1() {} virtual ~U2_B1() {} };
struct U2_Name : public U2_B1 { FName n; U2_Name() {} virtual ~U2_Name() {} };
struct U2_Vec : public U2_B1 { FVector v; U2_Vec() {} virtual ~U2_Vec() {} };
struct U2_Str : public U2_B1 { FStringNoInit s; U2_Str() {} virtual ~U2_Str() {} };

void __cdecl IC_FRange(void* X) { new (X) U_FRange(); }
void __cdecl IC_FName(void* X) { new (X) U_FName(); }
void __cdecl IC_FRangeVec(void* X) { new (X) U_FRangeVec(); }
void __cdecl IC_U1_Name(void* X) { new (X) U1_Name(); }
void __cdecl IC_U1_Vec(void* X) { new (X) U1_Vec(); }
void __cdecl IC_U1_Rot(void* X) { new (X) U1_Rot(); }
void __cdecl IC_U1_Str(void* X) { new (X) U1_Str(); }
void __cdecl IC_U2_Name(void* X) { new (X) U2_Name(); }
void __cdecl IC_U2_Vec(void* X) { new (X) U2_Vec(); }
void __cdecl IC_U2_Str(void* X) { new (X) U2_Str(); }

// --- repacked from Worker 4 tcc Wave 2 (0x1045B690) ---
namespace W48T2_1045B690 {
struct B0 { B0(); virtual ~B0(); };
struct D1 : public B0 { D1() {} virtual ~D1(); };
struct D2 : public D1 { D2() {} virtual ~D2(); };
}
// --- repacked from Worker 4 tcc Wave 2 (0x1045B800) ---
extern "C" void __cdecl w4t2_1045B800(void* X) { new (X) W48T2_1045B690::D2(); }
// --- repacked from Worker 4 tcc Wave 2 (0x1045B880) ---
extern "C" void __cdecl w4t2_1045B880(void* X) { new (X) W48T2_1045B690::D1(); }
