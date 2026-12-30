extern "C" {
    extern char D_10302649[];
    extern char D_10302FFE[];
}
class __declspec(dllimport) FTransactionBase {
public:
    virtual void pad0();
    virtual void SaveArray(void* Owner, void* Array, int Index, int Count, int Oper, int ElementSize, void* Serializer, void* Archive);
};
__declspec(dllimport) extern FTransactionBase* GUndo;

struct S104569D0 {
    void* f00;
    int ArrayNum;
    int ArrayMax;
    void* Owner;
    void func_10455A90(int arg);
    void func_104569D0(int arg);
};
void S104569D0::func_104569D0(int arg) {
    if (GUndo) {
        GUndo->SaveArray(Owner, this, 0, ArrayNum, -1, 0x90, D_10302FFE, D_10302649);
    }
    func_10455A90(arg);
}
