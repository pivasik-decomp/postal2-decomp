// --- repacked from src/auto/core/w252_func_10138720.cpp (0x10138720) ---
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
    int *Add(const FName &Key, const int &Value);
    int *Set(const FName &Key, const int &Value);
};
int *TMap12::Set(const FName &Key, const int &Value) {
    unsigned int h = Key.Entry ? Key.Entry->Hash : 0;
    int iHash = h & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Pairs[i].HashNext) {
        if (Pairs[i].Key == Key.Entry) {
            Pairs[i].Value = Value;
            return &Pairs[i].Value;
        }
    }
    return Add(Key, Value);
}
