class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

struct Item10_1BEF0 {
    int d[4];
};

class TArray10_1BEF0 : public FArray {
public:
    int AddItem(const Item10_1BEF0& Item);
};

int TArray10_1BEF0::AddItem(const Item10_1BEF0& Item) {
    int i = Add(1, sizeof(Item10_1BEF0));
    ((Item10_1BEF0*)Data)[i] = Item;
    return i;
}
