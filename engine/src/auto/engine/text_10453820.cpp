class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class TByteArr : public FArray {
public:
    void __thiscall func_10453820(const unsigned char& Item);
};
void TByteArr::func_10453820(const unsigned char& Item) {
    for (int i = 0; i < ArrayNum; i++)
        if (((unsigned char*)Data)[i] == Item)
            return;
    ((unsigned char*)Data)[Add(1, 1)] = Item;
}
