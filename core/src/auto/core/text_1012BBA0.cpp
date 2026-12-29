struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray12 : public TArrayBase {
    void __thiscall Empty(int Slack);
};
void __thiscall TArray12::Empty(int Slack) {
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(12);
}
