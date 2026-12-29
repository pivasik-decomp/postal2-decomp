typedef int INT;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    void Shrink(INT ElementSize);
};
void FArray::Shrink(INT ElementSize) {
    if (ArrayMax != ArrayNum) {
        ArrayMax = ArrayNum;
        Realloc(ElementSize);
    }
}
