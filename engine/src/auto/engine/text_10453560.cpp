class UObject;
class FArchive;
extern "C" void __cdecl D_1030B186(FArchive&, void*);
extern "C" void __cdecl D_10304EC6(FArchive&, void*);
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
    __declspec(dllimport) int Add(int Count, int ElementSize);
    int TransAdd(int Count) {
        int Index = Add(Count, 12);
        if (GUndo)
            GUndo->SaveArray(Owner, this, Index, Count, 1, 12, (void(*)(FArchive&,void*))D_1030B186, (void(*)(void*))D_10304EC6);
        return Index;
    }
};
extern "C" int __fastcall func_10453560(FArray* self, int edx, int Count) {
    return self->TransAdd(Count);
}
