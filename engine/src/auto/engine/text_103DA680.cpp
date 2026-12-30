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
    void __cdecl D_1030173F(FArchive&, void*);
    void __cdecl D_103047E6(void*);
}
struct Elem_40 {
    unsigned char Data[0x40];
};
struct TTransArray_40 : public FArray {
    UObject* Owner;
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(Elem_40));
        if (GUndo) {
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(Elem_40), D_1030173F, D_103047E6);
        }
        return i;
    }
    Elem_40& operator()(int i) { return ((Elem_40*)Data)[i]; }
};
extern "C" void* __cdecl func_103DA680(unsigned int /*Size*/, TTransArray_40& Array) {
    int Index = Array.Add(1);
    return &Array(Index);
}
