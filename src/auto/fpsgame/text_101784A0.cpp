struct Node {
    char Pad[0x2b8];
    Node* Next;
};
void AppendNode(Node* Head, Node* Tail) {
    while (Head && Head->Next) {
        Head = Head->Next;
    }
    Head->Next = Tail;
}
