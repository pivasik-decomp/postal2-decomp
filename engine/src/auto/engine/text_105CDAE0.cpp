/* 1 function from 0x105CDAE0 to 0x105CDBC9 */
#include "common.h"

struct Node {
    u8 pad0[0x7C];
    u32 Flags;
    u8 pad80[0xC4 - 0x80];
    Node* Child[6];
};

struct ClearCtx {
    u8 pad0[0x4];
    Node* Root;
    u8 pad8[0x10 - 0x8];
    s32 Count;

    s32 __fastcall func_105CDAE0();
};

s32 __fastcall ClearCtx::func_105CDAE0() {
    if (Root->Flags & 0x80) {
        Count++;
        Root->Flags &= ~0x80u;
    }
    if (Root->Child[0] && (Root->Child[0]->Flags & 0x80)) {
        Count++;
        Root->Child[0]->Flags &= ~0x80u;
    }
    if (Root->Child[1] && (Root->Child[1]->Flags & 0x80)) {
        Count++;
        Root->Child[1]->Flags &= ~0x80u;
    }
    if (Root->Child[2] && (Root->Child[2]->Flags & 0x80)) {
        Count++;
        Root->Child[2]->Flags &= ~0x80u;
    }
    if (Root->Child[3] && (Root->Child[3]->Flags & 0x80)) {
        Count++;
        Root->Child[3]->Flags &= ~0x80u;
    }
    if (Root->Child[4] && (Root->Child[4]->Flags & 0x80)) {
        Count++;
        Root->Child[4]->Flags &= ~0x80u;
    }
    if (Root->Child[5] && (Root->Child[5]->Flags & 0x80)) {
        Count++;
        Root->Child[5]->Flags &= ~0x80u;
    }
    return Count;
}
