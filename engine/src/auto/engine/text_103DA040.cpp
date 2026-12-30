class __declspec(dllimport) FArray {
protected:
    void* Data; int ArrayNum; int ArrayMax;
public:
    int Add(int Count, int ElementSize);
};
struct Elem_2c { unsigned char Data[0x2c]; };
template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    int Add(int n = 1) { return FArray::Add(n, sizeof(T)); }
};
extern "C" void* __cdecl func_103DA040(unsigned int /*Size*/, TArray<Elem_2c>& A) {
    return &A(A.Add(1));
}
