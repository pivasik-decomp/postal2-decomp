// --- repacked from src/auto/engine/text_105B99C0.cpp (0x105B99C0) ---
struct Arr105B99C0 {
    int* Data;
    int Num;
    int func_105B99C0(const int& Item, int& Index) const;
};
int Arr105B99C0::func_105B99C0(const int& Item, int& Index) const {
    for (Index = 0; Index < Num; ++Index) {
        if (Data[Index] == Item) return 1;
    }
    return 0;
}
