
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void Shrink12();
};
void FArray::Shrink12() {
    if (ArrayMax != ArrayNum) {
        ArrayMax = ArrayNum;
        Realloc(12);
    }
}
