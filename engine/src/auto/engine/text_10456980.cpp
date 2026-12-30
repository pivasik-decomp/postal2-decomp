class UObject;
class FArchive;
extern "C" void __cdecl D_103024EB(FArchive&, void*);
extern "C" void __cdecl D_10308891(FArchive&, void*);
class FTransactionBase {
public:
    virtual void v0();
    virtual void SaveArray(UObject* Object, void* Array, int Index, int Count, int Oper, int ElementSize, void (*Serializer)(FArchive&, void*), void (*Destructor)(void*));
};
__declspec(dllimport) extern FTransactionBase* GUndo;
struct FArray {
    void* Data;
    int Num;
    int Max;
    UObject* Owner;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    void TransEmpty(int Slack) {
        if (GUndo)
            GUndo->SaveArray(Owner, this, 0, Num, -1, 4, (void(*)(FArchive&,void*))D_103024EB, (void(*)(void*))D_10308891);
        Empty(4, Slack);
    }
};
extern "C" void __fastcall func_10456980(FArray* self, int edx, int Slack) {
    self->TransEmpty(Slack);
}
