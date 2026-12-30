struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct TIntArray : public FArray {
    void AddItem(const int& Item);
};
void TIntArray::AddItem(const int& Item) {
    int i = Add(1, sizeof(int));
    ((int*)Data)[i] = Item;
}
