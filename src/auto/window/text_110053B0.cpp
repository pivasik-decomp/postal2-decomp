struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    void AddItem(const int& Item);
};
void FArray::AddItem(const int& Item) {
    int idx = Add(1, 4);
    ((int*)Data)[idx] = Item;
}
