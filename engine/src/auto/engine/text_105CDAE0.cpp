/* 1 function from 0x105CDAE0 to 0x105CDBC9 */
#include "common.h"

struct Node {
    char pad0[0x7C];
    unsigned int Flags;
    char pad1[0x44];
    Node* Sub[6];
};

struct S105CDAE0 {
    int pad0;
    Node* Root;
    int pad1[2];
    int Count;
};

extern "C" int __fastcall func_105CDAE0(S105CDAE0* self, int) {
    if (self->Root->Flags & 0x80) {
        self->Count++;
        self->Root->Flags &= ~0x80;
    }
    for (int i = 0; i < 6; i++) {
        if (self->Root->Sub[i] && (self->Root->Sub[i]->Flags & 0x80)) {
            self->Count++;
            self->Root->Sub[i]->Flags &= ~0x80;
        }
    }
    return self->Count;
}
