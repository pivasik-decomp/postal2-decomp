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
    void __cdecl D_1030595C(FArchive&, void*);
    void __cdecl D_10309EC6(void*);
}
struct Elem_8 {
    unsigned char Data[0x8];
};
struct TTransArray_8 : public FArray {
    UObject* Owner;
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(Elem_8));
        if (GUndo) {
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(Elem_8), D_1030595C, D_10309EC6);
        }
        return i;
    }
    Elem_8& operator()(int i) { return ((Elem_8*)Data)[i]; }
};
extern "C" void* __cdecl func_103DAD80(unsigned int /*Size*/, TTransArray_8& Array) {
    int Index = Array.Add(1);
    return &Array(Index);
}
