
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Insert(int Index, int Count, int ElementSize);
};
struct Node {
    char pad[0x08];
    Node** Children;
    int NumChildren;
    int MaxChildren;
    FArray Data;
    void Prepend(unsigned char b) {
        Data.Insert(0, 1, 1);
        ((unsigned char*)Data.Data)[0] = b;
        for (int i = 0; i < NumChildren; i++)
            Children[i]->Prepend(b);
    }
};
void __cdecl Force(Node* n, unsigned char b) { n->Prepend(b); }
