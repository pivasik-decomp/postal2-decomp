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
    void __cdecl D_10306451(FArchive&, void*);
    void __cdecl D_1030B474(void*);
}
struct Elem_148 {
    unsigned char Data[0x148];
};
struct TTransArray_148 : public FArray {
    UObject* Owner;
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(Elem_148));
        if (GUndo) {
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(Elem_148), D_10306451, D_1030B474);
        }
        return i;
    }
    Elem_148& operator()(int i) { return ((Elem_148*)Data)[i]; }
};
extern "C" void* __cdecl func_103DAA40(unsigned int /*Size*/, TTransArray_148& Array) {
    int Index = Array.Add(1);
    return &Array(Index);
}
