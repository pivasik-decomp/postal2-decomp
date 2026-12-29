struct TArrInt {
    int* Data;
    int ArrayNum;
    int ArrayMax;
    int FindItemIndex(const int& Item) const;
};
int TArrInt::FindItemIndex(const int& Item) const {
    for (int i = 0; i < ArrayNum; i++)
        if (Data[i] == Item)
            return i;
    return -1;
}
