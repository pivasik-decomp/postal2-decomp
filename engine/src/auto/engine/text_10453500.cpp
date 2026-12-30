
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class FTransactionBase {
public:
    virtual void v0();
    virtual void SaveArray(void* Object, FArray* Array, int Index, int Count, int Oper, int ElementSize, void* DefaultConstructor, void* Serializer);
};
__declspec(dllimport) extern FTransactionBase* GUndo;
extern "C" void D_10306451();
extern "C" void D_1030B474();
class FObj : public FArray {
public:
    void* Owner;
    int __thiscall func_10453500(int Count);
};
int FObj::func_10453500(int Count) {
    int i = Add(Count, 0x148);
    if (GUndo)
        GUndo->SaveArray(Owner, this, i, Count, 1, 0x148, (void*)D_10306451, (void*)D_1030B474);
    return i;
}
