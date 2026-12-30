class FName {
public:
    int Index;
    __declspec(dllimport) int operator==(const FName& Other) const;
};
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct TArrayName : public FArray {
    int AddUniqueItem(const FName& Item);
};
int TArrayName::AddUniqueItem(const FName& Item) {
    for (int i = 0; i < ArrayNum; i++) {
        if (((FName*)Data)[i] == Item)
            return i;
    }
    int idx = Add(1, sizeof(FName));
    ((FName*)Data)[idx] = Item;
    return idx;
}
