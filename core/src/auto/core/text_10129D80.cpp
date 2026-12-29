typedef int INT;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    INT Add(INT Count, INT ElementSize);
};
INT FArray::Add(INT Count, INT ElementSize) {
    INT Index = ArrayNum;
    if ((ArrayNum += Count) > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(ElementSize);
    }
    return Index;
}
