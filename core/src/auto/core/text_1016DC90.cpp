// --- repacked from src/auto/core/w252_func_1016DF70.cpp (0x1016DF70) ---
extern "C" void func_101369B0(void *dst, int n);
struct FArrAZT {
    unsigned char *Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    int AddZeroed(int n);
};
int FArrAZT::AddZeroed(int n) {
    int Index = ArrayNum;
    if ((ArrayNum += n) > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(1);
    }
    func_101369B0(Data + Index * 1, n * 1);
    return Index;
}
