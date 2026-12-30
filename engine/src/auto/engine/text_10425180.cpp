inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    void Empty(int ElementSize, int Slack = 0);
    int Add(int Count, int ElementSize);
};

struct Elem_3C {
    unsigned char Data[0x3c];
};

template<class T>
class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    const T& operator()(int i) const { return ((const T*)Data)[i]; }
    int Num() const { return ArrayNum; }
    void Empty(int Slack = 0) { FArray::Empty(sizeof(T), Slack); }
    int Add(int n = 1) { return FArray::Add(n, sizeof(T)); }
    TArray& operator=(const TArray& Other);
};

template<class T>
inline void* operator new(unsigned int Size, TArray<T>& Array) {
    int Index = Array.Add();
    return &Array(Index);
}
template<class T>
inline void operator delete(void*, TArray<T>&) {}

template<class T>
TArray<T>& TArray<T>::operator=(const TArray<T>& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            new(*this) T(Other(i));
        }
    }
    return *this;
}

template TArray<Elem_3C>& TArray<Elem_3C>::operator=(const TArray<Elem_3C>& Other);
