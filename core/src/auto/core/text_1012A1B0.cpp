typedef int INT;
typedef wchar_t TCHAR;
extern void appMemzero(void* Dest, INT Count);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    INT Add(INT Count, INT ElementSize) {
        INT Index = ArrayNum;
        if ((ArrayNum += Count) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        return Index;
    }
};
template<class T> struct TArray : public FArray {
    INT AddZeroed(INT n);
};
template<class T> INT TArray<T>::AddZeroed(INT n) {
    INT Index = Add(n, sizeof(T));
    appMemzero((T*)Data + Index, n * sizeof(T));
    return Index;
}
template INT TArray<TCHAR>::AddZeroed(INT n);
