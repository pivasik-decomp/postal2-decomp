// --- repacked from src/auto/engine/w2_func_10377FA0.c (0x10377FA0) ---
typedef struct Item { int pad[15]; unsigned int flags; } Item;
int func_10377FA0(Item** a, Item** b) {
    return (int)(((*a)->flags & 0x1ff) - ((*b)->flags & 0x1ff));
}

// --- repacked from src/auto/engine/func_103781A0.c (0x103781A0) ---
typedef struct S_Node S_Node;

typedef struct S_List {
    int pad;
    S_Node *items[1];
} S_List;

struct S_Node {
    int pad[3];
    S_List *nodes;
    int pad2;
    int id;
    int pad3[4];
    S_List *adj;
    int pad4[3];
    int tag;
};

extern int D_1094A418;
extern int D_1094AB18;
extern char D_107532B8[];
extern char D_10753268[];

extern void func_10364A60(int a, const char *fmt, ...);
extern int func_10360930(S_List *l);
extern S_List *func_10360990(int n);
extern S_Node *func_10360090(S_List *l);
extern void func_1035FDC0(S_List **l, S_Node *n);
extern int func_103604C0(S_List *l, S_Node *n);
extern void func_10360030(S_List *l, S_Node *n);
extern void func_10364BA0(int code, S_Node *n, int zero);
extern void func_103603F0(S_List **l);
extern void func_10360AA0(void);

void func_103781A0(S_Node *g) {
    S_List *out;
    S_Node *cur, *n;
    S_Node **p;

    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_107532B8, g->id & 0xFFFFFF);
    }
    out = func_10360990(func_10360930(g->nodes));
    cur = func_10360090(g->nodes);
    func_1035FDC0(&out, cur);
    while (func_10360930(g->nodes)) {
        if (g->nodes) {
            p = g->nodes->items;
            while ((n = *p) != 0) {
                p++;
                if (func_103604C0(cur->adj, n)) {
                    func_10360030(g->nodes, n);
                    func_1035FDC0(&out, n);
                    cur = n;
                    break;
                }
            }
        } else {
            n = 0;
        }
        if (!n) {
            func_10364A60(D_1094AB18, D_10753268, g->id & 0xFFFFFF, cur->tag);
            func_10364BA0(5, cur, 0);
        }
    }
    func_103603F0(&g->nodes);
    func_10360AA0();
    g->nodes = out;
}
