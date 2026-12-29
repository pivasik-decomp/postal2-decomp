#include "common.h"
class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
struct Pair_10245B00 {
    int HashNext;
    UObject* Key;
    char Value[12];
};
struct Map_10245B00 {
    Pair_10245B00* Pairs;
    int PairNum;
    int PairMax;
    int* Hash;
    int HashCount;
};
extern "C" void* __fastcall func_10245B00(Map_10245B00* self, int, UObject* const* Key) {
    unsigned long h = *Key ? (*Key)->GetIndex() : 0;
    for (int i = self->Hash[h & (self->HashCount - 1)]; i != -1; i = self->Pairs[i].HashNext) {
        if (self->Pairs[i].Key == *Key)
            return &self->Pairs[i].Value;
    }
    return 0;
}
