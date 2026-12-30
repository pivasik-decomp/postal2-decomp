/* 1 function from 0x1058F8B0 to 0x1058F8D6 */
#include "common.h"
class FVector { public: f32 X, Y, Z; };
class __declspec(dllimport) FBox {
public:
    u8 data[0x1C];
    FVector GetExtent() const;
};
struct Obj8FB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual FBox v30(s32 idx);
    FVector __thiscall func_1058F8B0(s32 idx);
};
FVector __thiscall Obj8FB::func_1058F8B0(s32 idx) {
    return v30(idx).GetExtent();
}
