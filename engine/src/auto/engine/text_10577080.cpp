/* 1 function from 0x10577080 to 0x1057712F */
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

struct InnerObj {
    u8 pad[0x44];
    NamedSlot* Slots;
    s32 NumSlots;
};

struct OuterEntry {
    InnerObj* Obj;
    u8 pad[0x14];
};

struct ContainerObj {
    u8 pad[0xA4];
    OuterEntry* Entries;
    s32 NumEntries;
};

extern "C" void __cdecl func_10583F90(ContainerObj* obj);

extern "C" NamedSlot* __fastcall func_10577080(ContainerObj* self, s32, FName name) {
    func_10583F90(self);
    for (s32 i = 0; i < self->NumEntries; ++i) {
        if (self->Entries[i].Obj) {
            for (s32 j = 0; j < self->Entries[i].Obj->NumSlots; ++j) {
                if (name == self->Entries[i].Obj->Slots[j].Name) {
                    return &self->Entries[i].Obj->Slots[j];
                }
            }
        }
    }
    return 0;
}
