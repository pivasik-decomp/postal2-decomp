struct Node {
    char pad[0x2c];
    Node* Next;
};
struct Iter {
    int pad;
    Node* Current;
    void PostStep();
    void Advance();
};
void Iter::Advance() {
    Current = Current->Next;
    PostStep();
}
