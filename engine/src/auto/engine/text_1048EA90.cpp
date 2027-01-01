/* 1 function from 0x1048EA90 to 0x1048EC48, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x1048EBD0) ---
namespace repack_1048EBD0 {
struct FVector { float X, Y, Z; FVector(float x, float y, float z) : X(x), Y(y), Z(z) {} };
enum EName { NAME_None = 0 };
class FName { public: int Index; __declspec(dllimport) FName(EName); };
class UClass;
class UObject { public: __declspec(dllimport) int IsA(UClass*) const; };
extern "C" UClass D_10934E58;
struct Arg {
    char pad[0x134];
    FName Name;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
    virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
    virtual void v90() {} virtual void v94() {} virtual void v98() {} virtual void v9c() {}
    virtual void va0() {} virtual void va4() {} virtual void va8() {} virtual void vac() {}
    virtual void vb0() {} virtual void vb4() {} virtual void vb8() {}
    virtual void vbc(int, FVector, int);
};
struct Obj {
    char pad[0x14c];
    UObject* Sub;
    int func_1048EBD0(Arg* A);
};
int Obj::func_1048EBD0(Arg* A) {
    if (Sub && Sub->IsA(&D_10934E58)) {
        A->vbc(0, FVector(0.0f, 0.0f, 1.0f), 1);
        FName n(NAME_None); A->Name = n;
        return 1;
    }
    return 0;
}
}
