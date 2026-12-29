struct Elem3C {
    char Pad[0x3C];
    ~Elem3C();
};
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray3C : public TArrayBase {
    void __thiscall Empty(int Slack);
};
void __thiscall TArray3C::Empty(int Slack) {
    for (int i = 0; i < ArrayNum; i++)
        ((Elem3C*)Data)[i].~Elem3C();
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(0x3C);
}
