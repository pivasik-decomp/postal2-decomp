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
};
template <class T>
struct TArray : public FArray {
    INT Add(INT n = 1) { return FArray::Add(n, sizeof(T)); }
    INT AddItem(const T& Item) {
        INT i = Add();
        ((T*)Data)[i] = Item;
        return i;
    }
    INT AddUniqueItem(const T& Item);
};
template <>
INT TArray<TCHAR>::AddUniqueItem(const TCHAR& Item) {
    for (INT i = 0; i < ArrayNum; i++)
        if (((TCHAR*)Data)[i] == Item)
            return i;
    return AddItem(Item);
}
