// --- repacked from src/auto/core/w252_func_1012C650.cpp (0x1012C650) ---
struct FNameEntry {
    int pad;
    unsigned int Hash;
};
struct FName {
    FNameEntry *Entry;
};
struct TPair12 {
    int HashNext;
    FNameEntry *Key;
    int Value;
};
struct TMap12 {
    TPair12 *Pairs;
    int Num;
    int Max;
    int *Hash;
    int HashCount;
    int FindRef(const FName &Key) const;
};
int TMap12::FindRef(const FName &Key) const {
    unsigned int h = Key.Entry ? Key.Entry->Hash : 0;
    int iHash = h & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Pairs[i].HashNext) {
        if (Pairs[i].Key == Key.Entry)
            return Pairs[i].Value;
    }
    return 0;
}
