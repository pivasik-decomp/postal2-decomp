class __declspec(dllimport) FArray {
protected:
    void* Data; int ArrayNum; int ArrayMax;
public:
    int Add(int Count, int ElementSize);
};
struct Elem_14 { unsigned char Data[0x14]; };
template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    int Add(int n = 1) { return FArray::Add(n, sizeof(T)); }
    int AddItem(const T& Item) {
        int Index = Add(1);
        ((T*)Data)[Index] = Item;
        return Index;
    }
};
template int TArray<Elem_14>::AddItem(const Elem_14&);
