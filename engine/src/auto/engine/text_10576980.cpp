/* 1 function from 0x10576980 to 0x105769E1 */
#include "common.h"

struct ChildObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual s32 Matches(s32 key); // 0x68
};

struct Entry24 {
    ChildObj* Obj;
    u8 pad[0x14];
};

struct ContainerObj {
    u8 pad[0xA4];
    Entry24* Entries;
    s32 NumEntries;
};

extern "C" void __cdecl func_10583F90(ContainerObj* obj);

extern "C" ChildObj* __fastcall func_10576980(ContainerObj* self, s32, s32 key) {
    func_10583F90(self);
    for (s32 i = 0; i < self->NumEntries; ++i) {
        if (self->Entries[i].Obj && self->Entries[i].Obj->Matches(key)) {
            return self->Entries[i].Obj;
        }
    }
    return 0;
}
