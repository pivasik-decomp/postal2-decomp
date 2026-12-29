struct Elem2C {
    char Pad[0x2C];
    ~Elem2C();
};
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray2C : public TArrayBase {
    void __thiscall Empty(int Slack);
};
void __thiscall TArray2C::Empty(int Slack) {
    for (int i = 0; i < ArrayNum; i++)
        ((Elem2C*)Data)[i].~Elem2C();
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(0x2C);
}
