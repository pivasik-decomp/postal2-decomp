inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
class __declspec(dllimport) FArray {
protected:
    void* Data; int ArrayNum; int ArrayMax;
public:
    void Empty(int ElementSize, int Slack = 0);
    int Add(int Count, int ElementSize);
};
class __declspec(dllimport) FPlane {
public:
    float X, Y, Z, W;
    FPlane(const FPlane&);
};
template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    const T& operator()(int i) const { return ((const T*)Data)[i]; }
    void Empty(int Slack = 0) { FArray::Empty(sizeof(T), Slack); }
    int Add(int n = 1) { return FArray::Add(n, sizeof(T)); }
    TArray& operator=(const TArray& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++)
                new(*this) T(Other(i));
        }
        return *this;
    }
};
template<class T> inline void* operator new(unsigned int, TArray<T>& A) { return &A(A.Add()); }
template<class T> inline void operator delete(void*, TArray<T>&) {}
template TArray<FPlane>& TArray<FPlane>::operator=(const TArray<FPlane>&);
