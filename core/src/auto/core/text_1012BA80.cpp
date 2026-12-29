struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_10162320(int ElementSize);
};
struct TArr_1012BA80 : public FArray {
    void __thiscall Empty(int Slack) {
        ArrayNum = 0;
        ArrayMax = Slack;
        func_10162320(4);
    }
};
void (TArr_1012BA80::*p_1012BA80)(int) = &TArr_1012BA80::Empty;
