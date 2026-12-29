/* 1 function from 0x1048F030 to 0x1048F08E */
#include "common.h"

struct Entry { float Dist; void* Obj; };
struct S1048F030 {
    char pad0[0x150];
    void* Default;
    char pad1[0x38];
    Entry* Data;
    int Num;
};

extern "C" void* __fastcall func_1048F030(S1048F030* self, int, float Dist) {
    void* Best = 0;
    float BestDist = 0.0f;
    for (int i = 0; i < self->Num; i++) {
        if (self->Data[i].Dist > BestDist && self->Data[i].Dist <= Dist) {
            Best = self->Data[i].Obj;
            BestDist = self->Data[i].Dist;
        }
    }
    return Best ? Best : self->Default;
}
