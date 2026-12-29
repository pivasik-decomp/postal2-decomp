struct FArray {
    unsigned char* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_10162320(int ElemSize);
    int __forceinline Add(int ElemSize) {
        int Index = ArrayNum;
        ArrayNum = Index + 1;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            func_10162320(ElemSize);
        }
        return Index;
    }
};
extern "C" void* __cdecl func_10183590(unsigned int Size, FArray& Array) {
    int i = Array.Add(16);
    return Array.Data + i * 16;
}
