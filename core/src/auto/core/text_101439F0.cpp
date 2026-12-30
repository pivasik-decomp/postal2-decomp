
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void Shrink4();
};
void FArray::Shrink4() {
    if (ArrayMax != ArrayNum) {
        ArrayMax = ArrayNum;
        Realloc(4);
    }
}
