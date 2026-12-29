struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_10162320(int ElementSize);
};
struct TArr_1012BB70 : public FArray {
    void __thiscall Empty(int Slack) {
        ArrayNum = 0;
        ArrayMax = Slack;
        func_10162320(8);
    }
};
void (TArr_1012BB70::*p_1012BB70)(int) = &TArr_1012BB70::Empty;
