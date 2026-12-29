/* 1 function from 0x102873B0 to 0x102873DB, found by Ghidra. */
#include "common.h"

extern "C" int D_102D1BC0[];

struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual int v30();
};

struct Elem {
    int type;
    int count;
    int pad;
    VObj* obj;
};

int __fastcall func_102873B0(Elem* self) {
    int c;
    if (self->type != 10)
        c = D_102D1BC0[self->type];
    else
        c = self->obj->v30();
    return self->count * c;
}
