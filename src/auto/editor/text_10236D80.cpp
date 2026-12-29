struct Node { char pad[0x2c]; Node* next; };
struct Iter {
    void* a;
    Node* cur;
    void Next();
    void Step();
};
void Iter::Step() { cur = cur->next; Next(); }
