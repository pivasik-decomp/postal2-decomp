
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class UObject;
class FArchive;
class FTransactionBase {
public:
    virtual void SaveObject(UObject* Object) = 0;
    virtual void SaveArray(UObject* Object, FArray* Array, int Index, int Count, int Oper, int ElementSize,
        void (__cdecl* Serializer)(FArchive&, void*),
        void (__cdecl* Destructor)(void*)) = 0;
};
__declspec(dllimport) extern FTransactionBase* GUndo;

extern "C" void __cdecl D_10202720(FArchive&, void*);
extern "C" void __cdecl D_102037FB(void*);
struct FTransPoly : public FArray {
    UObject* Owner;
};
extern "C" void* __cdecl func_10219470(unsigned int, FTransPoly& Arr) {
    int i = Arr.Add(1, 0x148);
    if (GUndo)
        GUndo->SaveArray(Arr.Owner, &Arr, i, 1, 1, 0x148, D_10202720, D_102037FB);
    return (unsigned char*)Arr.Data + i * 0x148;
}
