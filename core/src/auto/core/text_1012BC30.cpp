struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray4 : public TArrayBase {
    void __thiscall Empty(int Slack);
};
void __thiscall TArray4::Empty(int Slack) {
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(4);
}
