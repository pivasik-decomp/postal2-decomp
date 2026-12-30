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
};
extern "C" void* __cdecl func_103DAC00(unsigned int /*Size*/, TArray<Elem_14>& A) {
    return &A(A.Add(1));
}
