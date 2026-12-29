
struct Node175E0 {
    char Pad[0x18];
    Node175E0* Next;
    Node175E0** PrevLink;
    void Unlink();
};
void Node175E0::Unlink() {
    if (Next)
        Next->PrevLink = PrevLink;
    *PrevLink = Next;
}
