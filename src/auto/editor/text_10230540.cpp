
struct FPoly {
    int Data[0x52];
};
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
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
inline void* operator new(unsigned int, void* p) { return p; }

struct FTransPolyArr : public FArray {
    UObject* Owner;
    FPoly& operator()(int i) { return ((FPoly*)Data)[i]; }
    const FPoly& operator()(int i) const { return ((const FPoly*)Data)[i]; }
    void Empty(int Slack = 0) {
        if (GUndo)
            GUndo->SaveArray(Owner, this, 0, ArrayNum, -1, sizeof(FPoly), D_10202720, D_102037FB);
        FArray::Empty(sizeof(FPoly), Slack);
    }
    int Add(int n = 1) {
        int i = FArray::Add(n, sizeof(FPoly));
        if (GUndo)
            GUndo->SaveArray(Owner, this, i, n, 1, sizeof(FPoly), D_10202720, D_102037FB);
        return i;
    }
};
extern "C" FTransPolyArr& __fastcall func_10230540(FTransPolyArr* self, int, const FTransPolyArr& Other) {
    if (self != &Other) {
        self->Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++)
            new (&(*self)(self->Add(1))) FPoly(Other(i));
    }
    return *self;
}
