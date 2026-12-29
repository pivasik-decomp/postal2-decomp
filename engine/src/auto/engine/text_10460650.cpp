/* Batch 215 - 100.0% zero-alias match */
struct Pair {
    int HashNext;
    unsigned short Key;
    unsigned short Value;
};
struct Map {
    char pad[0x40];
    Pair* Pairs;
    char pad2[8];
    int* Hash;
    int HashCount;
    int PairsNum;
    __forceinline unsigned short* Find(unsigned short Key) {
        int iHash = Hash[Key & (HashCount - 1)];
        while (iHash != -1) {
            if (Pairs[iHash].Key == Key)
                return &Pairs[iHash].Value;
            iHash = Pairs[iHash].HashNext;
        }
        return 0;
    }
};
extern "C" unsigned short __fastcall func_10460650(Map* self, int edx, unsigned short Key) {
    if (!self->PairsNum)
        return Key;
    unsigned short* Val = self->Find(Key);
    return Val ? *Val : 0x20;
}
