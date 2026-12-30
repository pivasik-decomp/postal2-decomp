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
    void __cdecl D_103024EB(FArchive&, void*);
    void __cdecl D_10308891(void*);
}
struct Elem_4 {
    unsigned char Data[0x4];
};
struct TTransArray_4 : public FArray {
    UObject* Owner;
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(Elem_4));
        if (GUndo) {
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(Elem_4), D_103024EB, D_10308891);
        }
        return i;
    }
    Elem_4& operator()(int i) { return ((Elem_4*)Data)[i]; }
};
extern "C" void* __cdecl func_103D9530(unsigned int /*Size*/, TTransArray_4& Array) {
    int Index = Array.Add(1);
    return &Array(Index);
}
