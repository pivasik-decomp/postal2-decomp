// --- repacked from src/auto/engine/func_103672A0.c (0x103672A0) ---
struct Face {
    int pad0[8];
    void *vl;
    int pad24[5];
    int id;
};
struct FaceList {
    int cap;
    struct Face *items[1];
};
struct Vert {
    int pad0[2];
    int v8;
    struct FaceList *fl;
    int pad10;
    unsigned int tag : 24;
    unsigned int fl24 : 2;
    unsigned int flag26 : 1;
    unsigned int flag27 : 1;
    unsigned int fl28 : 4;
};
extern int D_1094AB18;
extern unsigned int D_1094AB78;
extern char D_1074D19C[];
extern char D_1074D15C[];
extern char D_1074D110[];
extern char D_107496E0[];
extern int func_10370800(int);
extern int func_10360930(struct FaceList *);
extern int func_103604C0(void *, struct Vert *);
extern void func_10364A60(int, char *, ...);
extern void func_10364CF0(char *, int, int, int, struct Vert *);
extern void func_10364BA0(int, struct Face *, int);

void func_103672A0(struct Vert *v) {
    int err = 0;
    struct Face *bad = 0;
    if (func_10370800(v->v8) == -1) {
        func_10364A60(D_1094AB18, D_1074D19C, v->v8);
        err = 1;
    }
    if (v->tag >= D_1094AB78) {
        func_10364A60(D_1094AB18, D_1074D15C, v->tag);
        goto fail;
    }
    if (err)
        goto fail;
    if (v->flag27)
        return;
    if (func_10360930(v->fl) == 0)
        return;
    if (v->fl != 0) {
        struct Face **p;
        struct Face *f;
        for (p = v->fl->items; (f = *p) != 0; ) {
            p++;
            if (!func_103604C0(f->vl, v)) {
                func_10364A60(D_1094AB18, D_1074D110, f->id, v->tag);
                bad = f;
                err = 1;
            }
        }
        if (err) {
fail:
            func_10364CF0(D_107496E0, 0, 0, 0, v);
            func_10364BA0(5, bad, 0);
        }
    }
}

// --- repacked from src/auto/engine/func_103675C0.c (0x103675C0) ---
typedef struct Owner103675C0 {
    char pad[0x24];
    int f24;
} Owner103675C0;

typedef struct Node103675C0 {
    struct Node103675C0 *next;
    Owner103675C0 *a;
    Owner103675C0 *b;
} Node103675C0;

typedef struct Global103675C0 {
    char pad[0x40];
    int bucket;
} Global103675C0;

extern void func_10360030(int, Node103675C0 *);
extern void func_103603F0(Node103675C0 *);
extern int D_10944BD4;
extern Global103675C0 *D_10944BA8;
extern Node103675C0 **D_10944BA0;

void __cdecl func_103675C0(Node103675C0 *n) {
    Node103675C0 **head;
    func_10360030(n->a->f24, n);
    func_10360030(n->b->f24, n);
    func_103603F0(n);
    D_10944BD4++;
    head = &D_10944BA0[D_10944BA8->bucket];
    n->next = *head;
    *head = n;
}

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
