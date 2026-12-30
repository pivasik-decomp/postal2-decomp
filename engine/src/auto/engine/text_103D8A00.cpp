class __declspec(dllimport) FArray {
protected:
    void* Data; int ArrayNum; int ArrayMax;
public:
    int Add(int Count, int ElementSize);
};
struct Elem_14 { unsigned char Data[0x14]; };
template<class T> class TArray : public FArray {
public:
    int Add(int n = 1) { return FArray::Add(n, sizeof(T)); }
};
template int TArray<Elem_14>::Add(int);
