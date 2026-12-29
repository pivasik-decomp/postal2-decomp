
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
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

extern "C" void __cdecl D_10202059(FArchive&, void*);
extern "C" void __cdecl D_1020122B(void*);
struct FTransArr : public FArray { UObject* Owner; };
extern "C" void __fastcall func_10245DB0(FTransArr* self, int, int Index) {
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, Index, 1, 0, 4, D_10202059, D_1020122B);
}
