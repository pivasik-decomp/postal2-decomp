class FArchive;
class UObject;
class FTransactionBase {
public:
    virtual void SaveObject(UObject* Object) = 0;
    virtual void SaveArray(UObject* Object, void* Array, int Index, int Count, int Oper, int ElementSize, void (__cdecl *Serializer)(FArchive&, void*), void (__cdecl *Destructor)(void*)) = 0;
};
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    int Add(int Count, int ElementSize);
};
__declspec(dllimport) extern FTransactionBase* GUndo;
extern "C" {
    void __cdecl D_1030B186(FArchive&, void*);
    void __cdecl D_10304EC6(void*);
}
struct Elem_C {
    unsigned char Data[0xc];
};
struct TTransArray_C : public FArray {
    UObject* Owner;
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(Elem_C));
        if (GUndo) {
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(Elem_C), D_1030B186, D_10304EC6);
        }
        return i;
    }
    Elem_C& operator()(int i) { return ((Elem_C*)Data)[i]; }
};
extern "C" void* __cdecl func_103DACF0(unsigned int /*Size*/, TTransArray_C& Array) {
    int Index = Array.Add(1);
    return &Array(Index);
}
