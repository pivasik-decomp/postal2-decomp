
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
class FArr105A4580 : public FArray {
public:
    int __thiscall AddUnique(const __int64& Item);
};
int __thiscall FArr105A4580::AddUnique(const __int64& Item) {
    for (int i = 0; i < ArrayNum; i++) {
        if (((__int64*)Data)[i] == Item)
            return i;
    }
    int Idx = Add(1, sizeof(__int64));
    ((__int64*)Data)[Idx] = Item;
    return Idx;
}