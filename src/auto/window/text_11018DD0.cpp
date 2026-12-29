#include "common.h"
class __declspec(dllimport) FString {
public:
    char pad[0x0c];
    int operator==(const FString& Other) const;
};
struct TA_11018DD0 {
    FString* Data;
    int ArrayNum;
    int ArrayMax;
};
extern "C" int __fastcall func_11018DD0(TA_11018DD0* self, int, const FString* Item, int* Index) {
    for (*Index = 0; *Index < self->ArrayNum; (*Index)++) {
        if (self->Data[*Index] == *Item) {
            return 1;
        }
    }
    return 0;
}
