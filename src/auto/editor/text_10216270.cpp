#include "common.h"
struct Pair_10216270 {
    int HashNext;
    unsigned short Key;
    unsigned short Value;
};
struct Map_10216270 {
    Pair_10216270* Pairs;
    int PairNum;
    int PairMax;
    int* Hash;
    int HashCount;
};
extern "C" unsigned short* __fastcall func_10216270(Map_10216270* self, int, const unsigned short* Key) {
    unsigned short k = *Key;
    for (int i = self->Hash[k & (self->HashCount - 1)]; i != -1; i = self->Pairs[i].HashNext) {
        if (self->Pairs[i].Key == k)
            return &self->Pairs[i].Value;
    }
    return 0;
}
