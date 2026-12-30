class UObject;
class FArray;
class FTransactionBase {
public:
    virtual void v0();
    virtual void SaveArray(UObject* Object, FArray* Array, int Index, int Count, int Oper, int ElementSize, void* DefaultValue, void* Serializer);
};
extern __declspec(dllimport) FTransactionBase* GUndo;
extern "C" void __cdecl def_val();
extern "C" void __cdecl ser_fn();
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    UObject* Owner;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __fastcall text_102309B0(FArray* self, int /*edx*/, const int& Item) {
    int i = self->Add(1, 4);
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, i, 1, 1, 4, (void*)def_val, (void*)ser_fn);
    ((int*)self->Data)[i] = Item;
    return i;
}
