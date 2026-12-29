extern "C" void __cdecl func_101369B0(void* Dest, int Size);
struct TArrInt {
    int* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_10162320(int ElemSize);
    int __thiscall AddZeroed(int Count) {
        int Index = ArrayNum;
        ArrayNum += Count;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            func_10162320(4);
        }
        func_101369B0(&Data[Index], Count * 4);
        return Index;
    }
};
int (TArrInt::*p_10159500)(int) = &TArrInt::AddZeroed;
