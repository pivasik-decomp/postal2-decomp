typedef int INT;
template<class T> struct TArray {
    T* Data;
    INT ArrayNum;
    INT ArrayMax;
    INT FindItemIndex(const T& Item) const;
};
template<class T> INT TArray<T>::FindItemIndex(const T& Item) const {
    for (INT i = 0; i < ArrayNum; i++)
        if (Data[i] == Item)
            return i;
    return -1;
}
template INT TArray<wchar_t>::FindItemIndex(const wchar_t&) const;
