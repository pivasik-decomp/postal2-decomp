typedef int INT;
typedef wchar_t TCHAR;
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
    void Empty(INT ElementSize, INT Slack = 0) {
        ArrayNum = 0;
        ArrayMax = Slack;
        Realloc(ElementSize);
    }
};
template <class T>
struct TArray : public FArray {
    void Empty(INT Slack = 0) { FArray::Empty(sizeof(T), Slack); }
    TArray<T>& operator=(const TArray<T>& Other);
};
template <>
TArray<TCHAR>& TArray<TCHAR>::operator=(const TArray<TCHAR>& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (INT i = 0; i < Other.ArrayNum; i++) {
            TCHAR* p = (TCHAR*)Data + Add(1, sizeof(TCHAR));
            if (p) *p = ((TCHAR*)Other.Data)[i];
        }
    }
    return *this;
}
