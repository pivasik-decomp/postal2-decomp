typedef int INT;
typedef wchar_t TCHAR;
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void CountBytes(void* InNum, INT InMax);
};
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
template<class T> struct TArray : public FArray {
    void CountBytes(FArchive& Ar);
};
template<class T> void TArray<T>::CountBytes(FArchive& Ar) {
    Ar.CountBytes((void*)(ArrayNum * sizeof(T)), ArrayMax * sizeof(T));
}
template void TArray<TCHAR>::CountBytes(FArchive& Ar);
