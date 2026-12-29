/* 1 function from 0x105D6640 to 0x105D669B */
#include "common.h"

class __declspec(dllimport) FName {
public:
    s32 Index;
    s32 operator==(const FName& Other) const;
};

struct NamedSlot {
    FName Name;
    u8 pad[0x2C - 4];
};

struct SlotContainer {
    u8 pad[0x114];
    NamedSlot* Slots;
    s32 NumSlots;
};

struct SlotHolder {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual SlotContainer* GetContainer();
    NamedSlot* __thiscall func_105D6640(FName name);
};

NamedSlot* __thiscall SlotHolder::func_105D6640(FName name) {
    SlotContainer* c = GetContainer();
    for (s32 i = 0; i < c->NumSlots; ++i) {
        if (name == c->Slots[i].Name) {
            return &c->Slots[i];
        }
    }
    return 0;
}
