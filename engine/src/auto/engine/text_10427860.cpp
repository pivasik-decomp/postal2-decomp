inline void* operator new(unsigned int, void* p) { return p; }
class FArray;
class FTransactionBase {
public:
    virtual void SaveObject(void* Object) = 0;
    virtual void SaveArray(void* Owner, FArray* Array, int Index, int Count, int Oper, int ElementSize, void (*Serializer)(void*, void*), void (*Destructor)(void*)) = 0;
};
__declspec(dllimport) extern FTransactionBase* GUndo;
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem10427860 {
    unsigned int d[0x90 / 4];
    Elem10427860(const Elem10427860& O);
};
struct TransArr10427860 : public FArray {
    void* Owner;
    void EmptyHelper(int Slack);
    TransArr10427860& operator=(const TransArr10427860& Other);
};
extern "C" void D_10302649(void*, void*);
extern "C" void D_10302FFE(void*);
TransArr10427860& TransArr10427860::operator=(const TransArr10427860& Other) {
    if (this != &Other) {
        int Slack = Other.ArrayNum;
        if (GUndo)
            GUndo->SaveArray(Owner, this, 0, ArrayNum, -1, sizeof(Elem10427860), D_10302649, D_10302FFE);
        EmptyHelper(Slack);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem10427860));
            if (GUndo)
                GUndo->SaveArray(Owner, this, idx, 1, 1, sizeof(Elem10427860), D_10302649, D_10302FFE);
            Elem10427860* dst = ((Elem10427860*)Data) + idx;
            new (dst) Elem10427860(((Elem10427860*)Other.Data)[i]);
        }
    }
    return *this;
}
