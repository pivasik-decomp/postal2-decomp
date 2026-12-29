struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    int Add(int Count, int ElementSize) {
        int Index = ArrayNum;
        ArrayNum += Count;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        return Index;
    }
};
struct ElemX { unsigned char data[20]; };
struct TArrayX : FArray {
    int Add(int n = 1) { return FArray::Add(n, sizeof(ElemX)); }
};
void* operator new(unsigned int Size, TArrayX& Array) {
    int Index = Array.Add(1);
    return (ElemX*)Array.Data + Index;
}
