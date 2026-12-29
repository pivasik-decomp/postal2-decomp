#include "common.h"
struct TA_10245B80 {
    int* Data;
    int ArrayNum;
    int ArrayMax;
};
extern "C" int __fastcall func_10245B80(TA_10245B80* self, int, const int* Item, int* Index) {
    for (*Index = 0; *Index < self->ArrayNum; (*Index)++) {
        if (self->Data[*Index] == *Item)
            return 1;
    }
    return 0;
}
