/* 1 function from 0x105CD790 to 0x105CD7D2 */
#include "common.h"

struct ResObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void* GetRaw(); // 0x90
};

struct TexMip {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual ResObj* GetObj(f64 t, s32 flag); // 0x94
};

#pragma pack(push, 4)
struct TexOwner {
    u8 pad0[0xBC];
    f64 Time;
    TexMip* Mips[6];
};
#pragma pack(pop)

struct TexHelper {
    u8 pad0[4];
    TexOwner* Owner;

    void* __thiscall func_105CD790(s32 idx);
};

void* __thiscall TexHelper::func_105CD790(s32 idx) {
    TexMip* m = Owner->Mips[idx];
    if (m)
        return m->GetObj(Owner->Time, 0)->GetRaw();
    return 0;
}
