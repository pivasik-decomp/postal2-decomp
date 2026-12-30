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
    void __cdecl D_10302FFE(FArchive&, void*);
    void __cdecl D_10302649(void*);
}
struct Elem_90 {
    unsigned char Data[0x90];
};
struct TTransArray_90 : public FArray {
    UObject* Owner;
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(Elem_90));
        if (GUndo) {
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(Elem_90), D_10302FFE, D_10302649);
        }
        return i;
    }
    Elem_90& operator()(int i) { return ((Elem_90*)Data)[i]; }
};
extern "C" void* __cdecl func_103DA5B0(unsigned int /*Size*/, TTransArray_90& Array) {
    int Index = Array.Add(1);
    return &Array(Index);
}
