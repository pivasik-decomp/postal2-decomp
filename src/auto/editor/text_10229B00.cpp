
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

extern "C" void __cdecl D_10202BA8(FArchive&, void*);
extern "C" void __cdecl D_102021C1(void*);
struct FTransArr90 : public FArray {
    UObject* Owner;
    void BaseEmpty(int Slack);
};
extern "C" void __fastcall func_10229B00(FTransArr90* self, int, int Slack) {
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, 0, self->ArrayNum, -1, 0x90, D_10202BA8, D_102021C1);
    self->BaseEmpty(Slack);
}
