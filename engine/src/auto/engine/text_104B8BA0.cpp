class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class TArr_104B8BA0 : public FArray {
public:
    int AddItem(const int& Item) {
        int i = Add(1, 4);
        ((int*)Data)[i] = Item;
        return i;
    }
};
int force_104B8BA0(TArr_104B8BA0* a, const int& v) { return a->AddItem(v); }
