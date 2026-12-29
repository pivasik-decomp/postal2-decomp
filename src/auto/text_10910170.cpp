
struct Node10170 {
    char Pad[0x18];
    Node10170* Next;
    Node10170** PrevLink;
    void Link(Node10170*& Head);
};
void Node10170::Link(Node10170*& Head) {
    if (Head)
        Head->PrevLink = &Next;
    Next = Head;
    PrevLink = &Head;
    Head = this;
}
