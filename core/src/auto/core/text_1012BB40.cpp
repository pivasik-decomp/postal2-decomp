struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArrayX : public TArrayBase {
    void __thiscall Empty(int Slack);
};
void __thiscall TArrayX::Empty(int Slack) {
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(28);
}
