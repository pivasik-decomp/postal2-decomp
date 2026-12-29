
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
extern "C" void __fastcall func_102318C0(FTransPoly* self, int, int Index) {
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, Index, 1, 0, 0x148, D_10202720, D_102037FB);
}
