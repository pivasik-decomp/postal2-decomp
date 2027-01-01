// --- repacked from src/auto/engine/func_1036A290.c (0x1036A290) ---
struct Node {
    struct Node *next;
};
struct Merge {
    void *ridge;
    struct Face *facet1;
    struct Face *facet2;
    int type;
};
struct Face {
    int pad0[15];
    unsigned int flags;
};
extern int *D_10944BA8;
extern struct Node **D_10944BA0;
extern int D_10944BC4;
extern int D_1094A3C4;
extern void *D_1094ABE8;
extern void *D_1094ABEC;
extern void *func_10364EB0(int);
extern void func_1035FDC0(void **, struct Merge *);
extern struct Merge *func_103605E0(void *);
extern void func_1035FCC0(void **, int, struct Merge *);

void func_1036A290(struct Face *facet1, struct Face *facet2, int type, void **ridgep) {
    struct Merge *merge;
    struct Node **slot;

    if (facet1->flags & 0x40000000)
        return;
    if ((facet1->flags & 0x20000000) && type == 6)
        return;
    slot = &D_10944BA0[D_10944BA8[16]];
    if ((merge = (struct Merge *)*slot) != 0) {
        D_10944BC4++;
        *slot = (*slot)->next;
    } else {
        merge = (struct Merge *)func_10364EB0(16);
    }
    merge->facet2 = facet2;
    merge->facet1 = facet1;
    merge->type = type;
    if (ridgep && D_1094A3C4)
        merge->ridge = *ridgep;
    if (type < 6) {
        func_1035FDC0(&D_1094ABE8, merge);
    } else if (type == 6) {
        struct Merge *first;
        facet1->flags |= 0x20000000;
        first = func_103605E0(D_1094ABEC);
        if (first && first->type != 6) {
            func_1035FCC0(&D_1094ABEC, 0, merge);
        } else {
            func_1035FDC0(&D_1094ABEC, merge);
        }
    } else {
        facet1->flags |= 0x40000000;
        func_1035FDC0(&D_1094ABEC, merge);
    }
}

// --- repacked from src/auto/engine/func_1036A380.c (0x1036A380) ---
typedef struct S_Item {
    int pad[4];
    int stamp;
    unsigned int flags;
} S_Item;

typedef struct S_List {
    int pad;
    S_Item *items[1];
} S_List;

typedef struct S_Node {
    int pad[4];
    struct S_Node *next;
    int pad2[3];
    S_List *list;
    int pad3[6];
    unsigned int flags;
} S_Node;

extern int D_1094AB28;
extern int D_1094ABDC;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_1074E09C[];

extern S_List *func_10360990(int a);
extern void func_1035FDC0(S_List **l, S_Item *it);
extern int func_10360930(S_List *l);
extern void func_10364A60(int a, const char *fmt, ...);

S_List *func_1036A380(S_Node *head) {
    S_List *res;
    S_Node *n;
    S_Item **p;
    S_Item *it;

    res = func_10360990(D_1094AB28);
    it = head->list->items[0];
    it->stamp = ++D_1094ABDC;
    for (n = head->next; n != 0; n = n->next) {
        if (!(n->flags & 0x200000)) {
            if (n->list) {
                p = n->list->items;
                while ((it = *p) != 0) {
                    p++;
                    if (it->stamp != D_1094ABDC) {
                        func_1035FDC0(&res, it);
                        it->stamp = D_1094ABDC;
                        it->flags &= ~0x01000000;
                    }
                }
            }
        }
        if (n == head) {
            break;
        }
    }
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074E09C, func_10360930(res));
    }
    return res;
}
