#include "common.h"
class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
struct TA_11018E40 {
    FName* Data;
    int ArrayNum;
    int ArrayMax;
};
extern "C" int __fastcall func_11018E40(TA_11018E40* self, int, const FName* Item) {
    for (int i = 0; i < self->ArrayNum; i++) {
        if (self->Data[i] == *Item)
            return i;
    }
    return -1;
}
