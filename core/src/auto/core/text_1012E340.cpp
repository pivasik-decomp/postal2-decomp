typedef int INT;
typedef wchar_t TCHAR;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void InsertZeroed(INT Index, INT Count, INT ElementSize);
};
template<class T> struct TArray : public FArray {
    void InsertZeroed(INT Index, INT Count = 1);
};
template<class T> void TArray<T>::InsertZeroed(INT Index, INT Count) {
    FArray::InsertZeroed(Index, Count, sizeof(T));
}
template void TArray<TCHAR>::InsertZeroed(INT Index, INT Count);
