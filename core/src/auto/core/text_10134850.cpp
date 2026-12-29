typedef int INT;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
struct FString : public FArray {
    void Shrink();
};
void FString::Shrink() {
    if (ArrayMax != ArrayNum) {
        ArrayMax = ArrayNum;
        Realloc(sizeof(wchar_t));
    }
}
