// --- repacked from src/auto/engine/func_1036F1A0.c (0x1036F1A0) ---
typedef struct Node { int pad0[4]; int field10; int pad1[10]; int flags; } Node;
extern int D_1094AB3C;
extern int D_1094AB40;
extern void __cdecl func_10370870(Node *n);
extern void __cdecl func_10369630(Node *n, int *p);
void __cdecl func_1036F1A0(Node *n, int val) {
    func_10370870(n);
    func_10369630(n, &D_1094AB3C);
    D_1094AB40++;
    n->flags |= 0x400;
    n->field10 = val;
}
