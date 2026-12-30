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
extern "C" int __fastcall text_102195D0(FArray* self, int /*edx*/, int Count) {
    int i = self->Add(Count, 328);
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, i, Count, 1, 328, (void*)def_val, (void*)ser_fn);
    return i;
}
