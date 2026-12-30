class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

struct S104E5780 : public FArray {
    int func_104E5780(const int& Item);
};

int S104E5780::func_104E5780(const int& Item) {
    for (int i = 0; i < ArrayNum; i++) {
        if (((int*)Data)[i] == Item) {
            return i;
        }
    }
    int idx = Add(1, 4);
    ((int*)Data)[idx] = Item;
    return idx;
}
