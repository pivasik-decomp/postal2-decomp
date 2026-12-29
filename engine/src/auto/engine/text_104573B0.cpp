/* Batch 215 - 100.0% zero-alias match */
struct Pair {
    int HashNext;
    unsigned short Key;
    unsigned short Value;
};
struct Map {
    Pair* Pairs;
    int pad04;
    int pad08;
    int* Hash;
    int HashCount;
};
extern "C" unsigned short* __fastcall func_104573B0(Map* self, int edx, const unsigned short* Key) {
    int iHash = self->Hash[*Key & (self->HashCount - 1)];
    while (iHash != -1) {
        if (self->Pairs[iHash].Key == *Key)
            return &self->Pairs[iHash].Value;
        iHash = self->Pairs[iHash].HashNext;
    }
    return 0;
}
