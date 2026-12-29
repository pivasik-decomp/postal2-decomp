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
struct Elem4 { int A; };
struct TArray4 : FArray {
    int Add(int n = 1) { return FArray::Add(n, sizeof(Elem4)); }
};
void* operator new(unsigned int Size, TArray4& Array) {
    int Index = Array.Add(1);
    return (Elem4*)Array.Data + Index;
}
