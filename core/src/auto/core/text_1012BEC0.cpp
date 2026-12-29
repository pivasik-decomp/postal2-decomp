typedef int INT;
typedef wchar_t TCHAR;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
template<class T> struct TArray : public FArray {
    void Empty(INT Slack);
};
template<class T> void TArray<T>::Empty(INT Slack) {
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(sizeof(T));
}
template void TArray<TCHAR>::Empty(INT Slack);
