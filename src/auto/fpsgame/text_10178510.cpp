/* 1 function from 0x10178510 to 0x10178609, found by Ghidra. */
#include "common.h"

class UObject {};
struct FFrame {
    unsigned char pad0[8];
    UObject* Object;
    unsigned char* Code;
};

typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];

class FArray {
public:
    __declspec(dllimport) void Insert(int Index, int Count, int ElementSize);
};

struct Item {
    unsigned char pad0[0x48];
    int key;
};

struct Entry {
    Item* item;
    int val;
};

struct ArrWrapper : public FArray {
    Entry* Data;
    int ArrayNum;
};

struct Inner {
    unsigned char pad0[0x2c];
    void** Data;
    int Count;
};

struct Self {
    unsigned char pad0[0x84];
    Inner* inner;
    unsigned char pad88[0x3e0 - 0x88];
    ArrWrapper arr;
};

extern "C" Item* __cdecl func_10178430(void*);
extern "C" void __cdecl func_101784A0(Item*, Item*);
extern "C" void __cdecl func_101784D0(Item*, int*);

extern "C" void __fastcall func_10178510(Self* self, int edx_unused, FFrame* Stack, void* Result) {
    Stack->Code++;
    if (*Stack->Code == 0x42) {
        Stack->Code++;
        (Stack->Object->*GNatives[0x42])(*Stack, 0);
    }
    int i = 0;
    while (i < self->inner->Count) {
        Item* found = func_10178430(self->inner->Data[i]);
        if (found) {
            Item* match = 0;
            for (int j = 0; j < self->arr.ArrayNum && !match; j++) {
                if (self->arr.Data[j].item->key == found->key)
                    match = self->arr.Data[j].item;
            }
            if (match) {
                func_101784A0(match, found);
            } else {
                int idx = self->arr.ArrayNum;
                self->arr.Insert(idx, 1, 8);
                self->arr.Data[idx].item = found;
            }
        }
        i++;
    }
    for (int j = 0; j < self->arr.ArrayNum; j++) {
        func_101784D0(self->arr.Data[j].item, &self->arr.Data[j].val);
    }
}
