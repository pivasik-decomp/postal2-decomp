/* 1 function from 0x1057B4D0 */
#include "common.h"
class __declspec(dllimport) FSphere { public: u8 d[0x10]; FSphere(const FSphere& o); };
struct Inner7BD { u8 pad[0x44]; FSphere Sphere; };
struct O7BD {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Inner7BD* v36();
    FSphere __thiscall func_1057B4D0(s32 unused);
};
FSphere __thiscall O7BD::func_1057B4D0(s32) { return v36()->Sphere; }
