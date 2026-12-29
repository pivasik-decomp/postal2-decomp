/* 1 function from 0x10583F90 to 0x10583FED */
#include "common.h"

struct DataBlock {
    u8 pad[0x1D8];
    void* Ptr;
    s32 Count;
};

struct OwnerObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual DataBlock* GetData();

    u8 pad[0xA8 - 4];
    s32 NumItems;

    void __thiscall InitItems(void* ptr, s32 count);
};

extern "C" void __cdecl func_10583F90(OwnerObj* obj) {
    if (!obj->NumItems && obj->GetData() && obj->GetData()->Ptr) {
        obj->InitItems(obj->GetData()->Ptr, obj->GetData()->Count);
    }
}
