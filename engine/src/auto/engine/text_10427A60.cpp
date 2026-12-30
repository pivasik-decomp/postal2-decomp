inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
class FArchive;
class UObject;
class FTransactionBase {
public:
    virtual void SaveObject(UObject* Object) = 0;
    virtual void SaveArray(UObject* Object, void* Array, int Index, int Count, int Oper, int ElementSize, void (__cdecl *Serializer)(FArchive&, void*), void (__cdecl *Destructor)(void*)) = 0;
};
class __declspec(dllimport) FArray {
protected:
    void* Data; int ArrayNum; int ArrayMax;
public:
    void Empty(int ElementSize, int Slack = 0);
    int Add(int Count, int ElementSize);
};
__declspec(dllimport) extern FTransactionBase* GUndo;
extern "C" {
    void __cdecl D_10306451(FArchive&, void*);
    void __cdecl D_1030B474(void*);
}
struct Elem_148 { unsigned char Data[0x148]; };
template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    const T& operator()(int i) const { return ((const T*)Data)[i]; }
    void Empty(int Slack = 0) { FArray::Empty(sizeof(T), Slack); }
    int Add(int n = 1) { return FArray::Add(n, sizeof(T)); }
};
template<class T> class TTransArray : public TArray<T> {
public:
    UObject* Owner;
    void Empty(int Slack = 0) {
        if (GUndo) GUndo->SaveArray(Owner, this, 0, this->ArrayNum, -1, sizeof(T), D_10306451, D_1030B474);
        TArray<T>::Empty(Slack);
    }
    int Add(int n = 1) {
        int i = TArray<T>::Add(n);
        if (GUndo) GUndo->SaveArray(Owner, this, i, n, 1, sizeof(T), D_10306451, D_1030B474);
        return i;
    }
    TTransArray& operator=(const TTransArray& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++)
                new(*this) T(Other(i));
        }
        return *this;
    }
};
template<class T> inline void* operator new(unsigned int, TTransArray<T>& A) { return &A(A.Add()); }
template<class T> inline void operator delete(void*, TTransArray<T>&) {}
template TTransArray<Elem_148>& TTransArray<Elem_148>::operator=(const TTransArray<Elem_148>&);
