// --- repacked from src/auto/core/w252_func_10166970.cpp (0x10166970) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    int Add(int Count);
};
int FArray::Add(int Count) {
    int Index = ArrayNum;
    ArrayNum += Count;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(4);
    }
    return Index;
}
