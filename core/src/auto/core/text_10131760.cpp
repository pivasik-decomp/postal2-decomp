typedef int INT;
typedef wchar_t TCHAR;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
template<class T> struct TArray : public FArray {
    T& Last(INT c);
};
template<class T> T& TArray<T>::Last(INT c) {
    return ((T*)Data)[ArrayNum - c - 1];
}
template TCHAR& TArray<TCHAR>::Last(INT c);
