struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct TArrInt : FArray {
    int AddUniqueItem(const int& Item);
};
int TArrInt::AddUniqueItem(const int& Item) {
    for (int i = 0; i < ArrayNum; i++)
        if (((int*)Data)[i] == Item)
            return i;
    int idx = Add(1, 4);
    ((int*)Data)[idx] = Item;
    return idx;
}
