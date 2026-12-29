struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_10162320(int ElementSize);
};
struct TArr_1012BE90 : public FArray {
    void __thiscall Empty(int Slack) {
        ArrayNum = 0;
        ArrayMax = Slack;
        func_10162320(12);
    }
};
void (TArr_1012BE90::*p_1012BE90)(int) = &TArr_1012BE90::Empty;
