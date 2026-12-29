/* Engine Shard B Wave 3 - 100.0% match */
struct Node {
    char pad[0x74];
    Node* next;
};
extern "C" int __fastcall func_1045E350(Node* self, int edx, Node* target) {
    for (Node* n = self; n; n = n->next) {
        if (n == target)
            return 1;
    }
    return 0;
}
