struct __declspec(dllimport) FS_6000 {
    char Pad[12];
    int operator==(const wchar_t* S) const;
};
struct Pair_6000 {
    int HashNext;
    FS_6000 Key;
    char Val[12];
};
struct Map_6000 {
    Pair_6000* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
    void RemovePair(int i, int Count);
    void Rehash();
    int Remove(const wchar_t* Key);
};
int Map_6000::Remove(const wchar_t* Key) {
    int Count = 0;
    for (int i = ArrayNum - 1; i >= 0; --i) {
        if (Data[i].Key == Key) {
            RemovePair(i, 1);
            ++Count;
        }
    }
    if (Count) {
        int Relax = 2 * ArrayNum + 8;
        if (HashCount > Relax) {
            while (HashCount > Relax)
                HashCount /= 2;
        }
        Rehash();
    }
    return Count;
}
