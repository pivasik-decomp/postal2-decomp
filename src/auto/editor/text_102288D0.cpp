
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
extern "C" void* __cdecl D_10201AAF(void*, unsigned int);
struct FTransArr : public FArray {
    UObject* Owner;
};
extern "C" int __fastcall func_102288D0(FTransArr* self, int, int n) {
    int i = self->Add(n, 144);
    if (GUndo)
        GUndo->SaveArray(self->Owner, self, i, n, 1, 144, D_10202BA8, D_102021C1);
    D_10201AAF((unsigned char*)self->Data + i * 144, n * 144);
    return i;
}
