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
struct Elem10427980 {
    unsigned int d[0x40 / 4];
    Elem10427980(const Elem10427980& O);
};
struct TransArr10427980 : public FArray {
    void* Owner;
    void EmptyHelper(int Slack);
    TransArr10427980& operator=(const TransArr10427980& Other);
};
extern "C" void D_103047E6(void*, void*);
extern "C" void D_1030173F(void*);
TransArr10427980& TransArr10427980::operator=(const TransArr10427980& Other) {
    if (this != &Other) {
        EmptyHelper(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem10427980));
            if (GUndo)
                GUndo->SaveArray(Owner, this, idx, 1, 1, sizeof(Elem10427980), D_103047E6, D_1030173F);
            Elem10427980* dst = ((Elem10427980*)Data) + idx;
            new (dst) Elem10427980(((Elem10427980*)Other.Data)[i]);
        }
    }
    return *this;
}
