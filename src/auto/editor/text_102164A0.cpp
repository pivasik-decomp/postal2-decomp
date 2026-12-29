struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Pair {
    int HashNext;
    unsigned short Key;
    unsigned short Value;
};
struct TMapBase : FArray {
    int* Hash;
    int HashCount;
};
extern "C" void __fastcall D_10203675(TMapBase*);
extern "C" unsigned short* __fastcall func_102164A0(TMapBase* self, int, const unsigned short* k, const unsigned short* v) {
    int iHash = (*k) & (self->HashCount - 1);
    for (int i = self->Hash[iHash]; i != -1; i = ((Pair*)self->Data)[i].HashNext) {
        if (((Pair*)self->Data)[i].Key == *k) {
            ((Pair*)self->Data)[i].Value = *v;
            return &((Pair*)self->Data)[i].Value;
        }
    }
    int idx = self->Add(1, 8);
    Pair* p = &((Pair*)self->Data)[idx];
    if (p) {
        p->Key = *k;
        p->Value = *v;
    } else {
        p = 0;
    }
    int h = p->Key & (self->HashCount - 1);
    p->HashNext = self->Hash[h];
    self->Hash[h] = self->ArrayNum - 1;
    if (self->HashCount * 2 + 8 < self->ArrayNum) {
        self->HashCount *= 2;
        D_10203675(self);
    }
    return &p->Value;
}
