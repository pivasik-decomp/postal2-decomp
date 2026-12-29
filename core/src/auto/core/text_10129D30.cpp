typedef int INT;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
template<class T> struct TArray : public FArray {
    INT Add(INT n);
};
template<class T> INT TArray<T>::Add(INT n) {
    INT Index = ArrayNum;
    if ((ArrayNum += n) > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(sizeof(T));
    }
    return Index;
}
template INT TArray<wchar_t>::Add(INT n);
