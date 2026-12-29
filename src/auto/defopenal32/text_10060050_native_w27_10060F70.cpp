struct Node { char pad[0x114]; Node* next; };
extern "C" {
    extern unsigned int D_10073458;
    extern Node* D_10073454;
}
extern "C" char __cdecl func_10060F70(Node* target) {
    Node* cur = D_10073454;
    for (unsigned int i = 0; i < D_10073458; i++) {
        if (cur == target)
            return 1;
        cur = cur->next;
    }
    return 0;
}