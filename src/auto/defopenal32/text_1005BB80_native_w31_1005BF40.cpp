extern "C" void __cdecl func_10066071(void* p);
struct Node { Node* next; int key; };
struct List {
    Node* head;
    int func_1005BF40(int key);
};
int List::func_1005BF40(int key) {
    Node* cur = head;
    Node* prev = 0;
    while (cur != 0) {
        if (cur->key == key) {
            if (prev != 0)
                prev->next = cur->next;
            else
                head = cur->next;
            func_10066071(cur);
            return 0;
        }
        prev = cur;
        cur = cur->next;
    }
    return 0;
}