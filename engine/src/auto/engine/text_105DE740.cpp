// --- repacked from src/auto/engine/text_105DF2C0.cpp (0x105DF2C0) ---
struct Pair {
    int Next;
    int Key;
    int Val;
};
struct TMap105DF2C0 {
    Pair* Data;
    int Num;
    int Max;
    void** Hash;
    int HashCount;
    void RemoveIdx(int Idx, int Count);
    void Rehash();
    int func_105DF2C0(const int& Key);
};
int TMap105DF2C0::func_105DF2C0(const int& Key) {
    int Removed = 0;
    for (int i = Num - 1; i >= 0; i--) {
        if (Data[i].Key == Key) {
            RemoveIdx(i, 1);
            Removed++;
        }
    }
    if (Removed) {
        int NewHashCount = Num * 2 + 8;
        int HC = HashCount;
        if (HC > NewHashCount) {
            do {
                HC /= 2;
            } while (HC > NewHashCount);
            HashCount = HC;
        }
        Rehash();
    }
    return Removed;
}
