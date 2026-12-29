/* 1 function from 0x105735A0 to 0x105735F4 */
#include "common.h"

extern "C" void __cdecl func_1057C8E0(s32 tag, void* obj, void* data);

struct TagEntry {
    void* Obj;
    s32 Tag;
    s32 pad8;
    u8 Data[0x0C];
};

struct TagOwner {
    u8 pad0[0x54];
    s32 CurrentTag;
    u8 pad1[0xA4 - 0x58];
    TagEntry* Entries;
    s32 NumEntries;
};

extern "C" void __fastcall func_105735A0(TagOwner* self, s32) {
    for (s32 i = 0; i < self->NumEntries; ++i) {
        if (self->Entries[i].Obj && self->Entries[i].Tag != self->CurrentTag) {
            func_1057C8E0(self->CurrentTag, self->Entries[i].Obj, self->Entries[i].Data);
            self->Entries[i].Tag = self->CurrentTag;
        }
    }
}
