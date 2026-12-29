struct TArrayInt {
    int* Data;
    int ArrayNum;
    int ArrayMax;
    int __thiscall FindItemIndex(const int& Item) const;
};
int __thiscall TArrayInt::FindItemIndex(const int& Item) const {
    for (int i = 0; i < ArrayNum; i++) {
        if (Data[i] == Item)
            return i;
    }
    return -1;
}
