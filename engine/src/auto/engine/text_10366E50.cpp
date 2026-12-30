// --- repacked from src/auto/engine/func_10367610.c (0x10367610) ---
typedef struct Node { int pad[3]; void *list; int pad2[2]; } Node;
extern Node *D_1094AB50;
extern void __cdecl func_103708F0(Node *n);
extern void __cdecl func_103603F0(void **pp);
extern void __cdecl func_10365050(Node *n, int sz);
void __cdecl func_10367610(Node *n) {
    if (n == D_1094AB50)
        D_1094AB50 = 0;
    func_103708F0(n);
    func_103603F0(&n->list);
    func_10365050(n, 0x18);
}
