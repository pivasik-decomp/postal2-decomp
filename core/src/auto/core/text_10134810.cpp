typedef int INT;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
template<class T> struct TArray : public FArray {
    void Shrink();
};
template<class T> void TArray<T>::Shrink() {
    if (ArrayMax != ArrayNum) {
        ArrayMax = ArrayNum;
        Realloc(sizeof(T));
    }
}
template void TArray<wchar_t>::Shrink();
