class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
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
    void __thiscall func_104F91D0(int Index);
};
void FObj::func_104F91D0(int Index) {
    if (GUndo)
        GUndo->SaveArray(Owner, this, Index, 1, 0, 0x148, (void*)D_10306451, (void*)D_1030B474);
}
