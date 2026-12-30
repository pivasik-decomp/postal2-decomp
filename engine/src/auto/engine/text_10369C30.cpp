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
