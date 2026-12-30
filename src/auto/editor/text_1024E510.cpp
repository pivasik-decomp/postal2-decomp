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
struct Elem { int a, b, c; };
extern "C" int __fastcall text_1024E510(FArray* self, int /*edx*/, const Elem& Item) {
    int i = self->Add(1, 12);
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, i, 1, 1, 12, (void*)def_val, (void*)ser_fn);
    ((Elem*)self->Data)[i] = Item;
    return i;
}
