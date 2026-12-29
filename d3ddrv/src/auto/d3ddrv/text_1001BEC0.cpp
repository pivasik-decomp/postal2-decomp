class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

struct Item42C_1BEC0 {
    int d[0x10b];
};

class TArray42C_1BEC0 : public FArray {
public:
    void AddItem(const Item42C_1BEC0& Item);
};

void TArray42C_1BEC0::AddItem(const Item42C_1BEC0& Item) {
    int i = Add(1, sizeof(Item42C_1BEC0));
    ((Item42C_1BEC0*)Data)[i] = Item;
}
