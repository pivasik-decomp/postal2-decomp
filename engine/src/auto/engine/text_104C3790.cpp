/* 7 functions from 0x104C3790 to 0x104C43B2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x104C4340) ---
extern "C" { extern float D_106637E8; }
namespace repack_104C4340 {
struct SubA { char pad[0x2c4]; float f2c4; };
struct SubObj {
    char pad[0x7c]; SubA* A;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74();
};
struct Entry {
    char pad[0x2c]; SubObj* Sub;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74();
};
struct ListObj { char pad[0x2c]; Entry** Data; int Num; };
struct Obj {
    char pad0[0x2c]; ListObj* List;
    char pad1[0x178 - 0x34]; void* Handle;
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
    virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
    virtual void v90(Entry* E, int a, int b, int c);
    void func_104C4340(float Prog);
};
void Obj::func_104C4340(float Prog) {
    if (!List || List->Num <= 0) return;
    Entry* E = List->Data[0];
    if (!E->Sub) return;
    if (Prog > D_106637E8) Prog = D_106637E8;
    E->Sub->A->f2c4 = Prog;
    v90(E, 1, 0, 0);
    if (Handle) {
        E->v74();
        Handle = 0;
    }
}
}
