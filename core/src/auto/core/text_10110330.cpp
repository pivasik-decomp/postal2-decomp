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
struct Elem12 { int A, B, C; };
struct TArray12 : FArray {
    int Add(int n = 1) { return FArray::Add(n, sizeof(Elem12)); }
};
void* operator new(unsigned int Size, TArray12& Array) {
    int Index = Array.Add(1);
    return (Elem12*)Array.Data + Index;
}
