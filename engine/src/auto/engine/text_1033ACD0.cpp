// --- repacked from src/auto/engine/w3_func_1033B6F0.c (0x1033B6F0) ---
void __stdcall func_1033B6F0(char* obj) {
    *(int*)(obj + 0x0) = 0;
}

// --- repacked from src/auto/engine/w11_1033B770.c (0x1033B770) ---
struct Arg1 { char pad[0x10]; int f10; };
struct ObjB770 {
    unsigned int flags;
    char pad[0x10];
    int **ptrs;
    int pad18;
    int count;
    char pad2[0x24];
    int f44;
    int f48;
    int f4c;
};
extern int __cdecl func_1033ACD0(struct ObjB770 *o, struct Arg1 *a);
extern int __cdecl func_1033B860(struct ObjB770 *o);
extern int __cdecl func_1033B410(struct ObjB770 *o, int a2, int *out1, int a4, int a5, int *out2, int a7);
int __stdcall func_1033B770(struct ObjB770 *o, struct Arg1 *a, int a2, int *out1, int a4, int a5, int *out2, int a7) {
    int i;
    *out1 = 0;
    *out2 = 0;
    if (!(o->flags & 4)) {
        if (!(o->flags & 6)) {
            if (o->flags == 0) {
                o->f44 = a->f10;
            }
            if (func_1033ACD0(o, a))
                o->flags &= ~1u;
            else
                o->flags |= 1u;
        }
        if (func_1033B860(o))
            o->flags &= ~2u;
        else
            o->flags |= 2u;
        o->f48 = 0;
        o->f4c = 0;
    }
    if (func_1033B410(o, a2, out1, a4, a5, out2, a7))
        o->flags &= ~4u;
    else
        o->flags |= 4u;
    if (!(o->flags & 6)) {
        for (i = 0; i < o->count; i++) {
            *o->ptrs[i] = 0;
        }
        o->count = 0;
        if (o->flags == 0) return 1;
    }
    return 0;
}

// --- repacked from src/auto/engine/w8_func_1033B8D0_4.c (0x1033B8D0) ---
extern void *(__stdcall *D_10757754)(int sz);
extern void __stdcall func_1033B900(void *p, void *q, int n);
void *__stdcall func_1033B8D0(int n)
{
    void *p = D_10757754(0x1c);
    void *q = D_10757754(n * 4);
    func_1033B900(p, q, n);
    return p;
}

// --- repacked from src/auto/engine/w10_1033B900.c (0x1033B900) ---
struct Pair { int a; int b; };
extern void __stdcall func_1033B920(struct Pair *p);
void __stdcall func_1033B900(struct Pair *p, int a, int b) {
    p->a = a;
    p->b = b;
    func_1033B920(p);
}

// --- repacked from src/auto/engine/w8_func_1033B940_4.c (0x1033B940) ---
extern void (__stdcall *D_10757760)(void *p);
struct Box { void *data; };
void __stdcall func_1033B940(struct Box *b)
{
    D_10757760(b->data);
    D_10757760(b);
}

// --- repacked from src/auto/engine/w5_func_1033B960.c (0x1033B960) ---
int __stdcall func_1033B960(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w17_a.c (0x1033B920) ---
/* Wave 17 batch A — final 16-27 B zero-reloc pure-int Karma/Engine C helpers */

typedef struct W17Vtbl {
    void *f00, *f04, *f08, *f0c;
    void (__cdecl *f10)(void *);
    void *f14, *f18;
    int f1c;
    void *f20, *f24;
}
W17Vtbl;
typedef struct W17Mgr {
    int pad[6];
    W17Vtbl *vtbl;
} W17Mgr;
typedef struct W17Inner {
    int type;
    int pad4, pad8;
    W17Mgr *mgr;
} W17Inner;
int __stdcall func_10338900(const W17Inner *in)
{
    return in->mgr->vtbl[in->type & 0xff].f1c;
}
typedef struct W17ObjB920 {
    int f0, f4, f8, fc, f10, f14, f18;
} W17ObjB920;
void __stdcall func_1033B920(W17ObjB920 *o)
{
    o->f8 = 0;
    o->fc = 0;
    o->f10 = o->f4;
    o->f14 = o->f4;
    o->f18 = o->f4;
}
typedef struct W17Node {
    int data;
    int pad4;
    struct W17Node *next;
    struct W17Node *prev;
} W17Node;
typedef struct W17Pool {
    int pad0;
    int pad4;
    W17Node *head;
    int count;
} W17Pool;
W17Node * __cdecl func_1033CDE0(W17Pool *p, int val)
{
    W17Node *n = p->head;
    if (n) {
        p->head = n->next;
        n->data = val;
        p->count++;
    }
    return n;
}
void __cdecl func_1033CE00(W17Pool *p, W17Node *n)
{
    n->next = p->head;
    n->prev = (W17Node *)p;
    p->head->prev = n;
    p->head = n;
}
typedef struct W17Tri { int v[3]; } W17Tri;
void __stdcall func_103510F0(int unused, W17Tri *v, float *f)
{
    (void)unused;
    v->v[2] = 0;
    v->v[1] = 0;
    v->v[0] = 0;
    *f = 3.402823466e+38f;
}
typedef struct W17Cell28 { int d[7]; } W17Cell28;
typedef struct W17Grid {
    int width;
    int pad[7];
    W17Cell28 *cells;
} W17Grid;
W17Cell28 * __stdcall func_10338700(const W17Grid *g, int x, int y)
{
    return &g->cells[y * g->width + x];
}
typedef struct W17Item40 { int d[10]; } W17Item40;
typedef struct W17Arr40 {
    int pad[6];
    W17Item40 *items;
} W17Arr40;
void __stdcall func_10338760(W17Arr40 *a, int idx, int val)
{
    a->items[idx].d[7] = val;
}
typedef struct W17S30 {
    int pad[12];
    int a, b;
} W17S30;
void __stdcall func_10338E20(const W17S30 *s, int *out_a, int *out_b)
{
    *out_a = s->a;
    *out_b = s->b;
}
typedef struct W17TypeObj {
    char pad[0xb0];
    int type;
} W17TypeObj;
W17TypeObj * __stdcall func_10320800(W17TypeObj *o)
{
    return (o->type == 12) ? o : 0;
}
W17TypeObj * __stdcall func_10323210(W17TypeObj *o)
{
    return (o->type == 5) ? o : 0;
}
W17TypeObj * __stdcall func_1031FFA0(W17TypeObj *o)
{
    return (o->type == 0) ? o : 0;
}
typedef struct W17Z5 {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20;
} W17Z5;
void __stdcall func_10323050(W17Z5 *o)
{
    o->f8 = 0;
    o->fc = 0;
    o->f10 = 0;
    o->f20 = 0;
    o->f14 = 0;
}
typedef struct W17Pair { int a, b; } W17Pair;
void __stdcall func_10339040(const W17Pair *p, int *oa, int *ob)
{
    *oa = p->a;
    *ob = p->b;
}
typedef struct W17Range16 {
    int pad0, pad4, pad8, start, pad10, pad14, pad18, end;
} W17Range16;
typedef struct W17Tbl4 {
    int pad0;
    W17Range16 *ranges;
} W17Tbl4;
typedef struct W17Tbl0 {
    W17Range16 *ranges;
} W17Tbl0;
int __cdecl func_1035FB80(const W17Tbl4 *t, int bucket)
{
    return t->ranges[bucket].end - t->ranges[bucket].start;
}
int __cdecl func_1035FC20(const W17Tbl0 *t, int bucket)
{
    return t->ranges[bucket].end - t->ranges[bucket].start;
}
typedef struct W17HasCC {
    char pad[0xcc];
    int flag;
} W17HasCC;
unsigned char __stdcall func_1033C550(const W17HasCC *o)
{
    return (unsigned char)(o->flag != 0);
}
typedef struct W17Z4 {
    int f0;
    int pad[4];
    int f14, f18;
    int pad2[2];
    int f24;
} W17Z4;
void __stdcall func_1032C9E0(W17Z4 *o)
{
    o->f14 = 0;
    o->f18 = 0;
    o->f24 = 0;
    o->f0 = 0;
}
void __stdcall func_1033C7A0(int unused, W17Pair *p)
{
    (void)unused;
    p->a = -1;
    p->b = 0;
}
void __stdcall func_1033CC00(int unused, W17Pair *p)
{
    (void)unused;
    p->a = 0;
    p->b = 0;
}
typedef struct W17Src14 {
    int pad[5];
    int f14;
} W17Src14;
typedef struct W17Wrap14 {
    W17Src14 *ptr;
    int val;
} W17Wrap14;
void __stdcall func_1033BB00(W17Wrap14 *w, W17Src14 *p)
{
    w->ptr = p;
    w->val = p->f14;
}
void __stdcall func_103240A0(W17Tri *t)
{
    t->v[1] = 0;
    t->v[2] = 0;
    t->v[0] = 0;
}
typedef struct W17Has40 {
    char pad[0x40];
    int *p;
} W17Has40;
int __stdcall func_10338B50(const W17Has40 *o)
{
    return (*o->p) & 0xff;
}
typedef struct W17Has1EC {
    char pad[0x1ec];
    int flags;
} W17Has1EC;
int __stdcall func_10322580(const W17Has1EC *o)
{
    return o->flags & 1;
}
int __stdcall func_103372E0(W17Pair *p)
{
    return p->b++;
}
typedef struct W17HasShort20 {
    char pad[0x20];
    short val;
} W17HasShort20;
void __stdcall func_10338FC0(W17HasShort20 *o, short v)
{
    o->val = v;
}
typedef struct W17HasPtr0 {
    int *p;
} W17HasPtr0;
int __stdcall func_1033C4C0(const W17HasPtr0 *o)
{
    return (*o->p) & 0xff;
}

// --- repacked from src/auto/engine/w18_c.c (0x1033B970) ---
/* Wave 18 batch C — 8-15 B zero-reloc getters/setters + 2 fixed 1-reloc helpers */

extern void __cdecl func_10383B00(void *list, void *node);
extern void __cdecl func_10383990(void *list, void *node, int key);
typedef struct W18Mgr224 {
    char pad0[0x68];
    char list68[0x54];
    int count_bc;
    char padc0[0x1cc - 0xc0];
    void (__cdecl *cb_enable)(void *);
    void (__cdecl *cb_disable)(void *);
} W18Mgr224;
typedef struct W18Obj224 {
    char pad0[0x1a4];
    W18Mgr224 *mgr;
    int key;
    char node1ac[0x18];
    char node1c4[0x1c];
    int f1e0;
    char pad1e4[0x1ec - 0x1e4];
    unsigned int flags;
    char pad1f0[0x230 - 0x1f0];
    int f230;
} W18Obj224;
void __stdcall func_10322500(W18Obj224 *o)
{
    if (!(o->flags & 1)) {
        func_10383990(o->mgr->list68, o->node1c4, o->key);
        o->flags |= 1;
        o->mgr->count_bc++;
        if (o->mgr->cb_enable) {
            o->mgr->cb_enable(o);
        }
    }
    o->flags &= ~4u;
    o->f230 = 0;
}
void __stdcall func_10322490(W18Obj224 *o)
{
    if (o->flags & 1) {
        func_10383B00(o->mgr->list68, o->node1c4);
        o->flags &= ~5u;
        o->f230 = 0;
        o->f1e0 = -1;
        o->mgr->count_bc--;
        if (o->mgr->cb_disable) {
            o->mgr->cb_disable(o);
        }
    }
}
typedef struct W18Arr54 {
    char pad[0x54];
    int a[4];
} W18Arr54;
int __stdcall func_1031EA60(const W18Arr54 *o, int idx)
{
    return o->a[idx];
}
typedef struct W18F5C {
    char pad[0x5c];
    int flags;
} W18F5C;
int __stdcall func_1031E9E0(const W18F5C *o)
{
    return o->flags & 1;
}
void __stdcall func_10338880(int *p)
{
    *p += 0x100;
}
void __stdcall func_10338890(int *p)
{
    *p -= 0x100;
}
void __stdcall func_103388A0(int *p, int unused)
{
    (void)unused;
    *p = 0;
}
typedef struct W18Span {
    int pad[4];
    int f10, f14, f18, f1c;
} W18Span;
int __stdcall func_1033B970(const W18Span *s)
{
    return s->f14 - s->f10;
}
int __stdcall func_1033B980(const W18Span *s)
{
    return s->f18 - s->f14;
}
int __stdcall func_1033CCB0(const W18Span *s)
{
    return s->f18 - s->f1c;
}
void * __stdcall func_10320080(char *p)
{
    return p + 0x160;
}
typedef struct W18FlagC {
    int f0, f4, f8;
    unsigned int flags;
} W18FlagC;
void __stdcall func_10321F70(W18FlagC *o)
{
    o->flags &= ~1u;
}
void __stdcall func_10322AB0(W18FlagC *o)
{
    o->flags |= 4u;
}
void __stdcall func_10322AC0(W18FlagC *o)
{
    o->flags &= ~4u;
}
void __stdcall func_10322AE0(W18FlagC *o)
{
    o->flags |= 8u;
}
void __stdcall func_10322AF0(W18FlagC *o)
{
    o->flags &= ~8u;
}
typedef struct W18HasShort4 {
    int f0;
    short val;
} W18HasShort4;
short __stdcall func_103385B0(const W18HasShort4 *o)
{
    return o->val;
}
typedef struct W18HasShort20 {
    char pad[0x20];
    short val;
} W18HasShort20;
short __stdcall func_10338FB0(const W18HasShort20 *o)
{
    return o->val;
}
void * __stdcall func_10322CC0(char *p)
{
    return p + 0x30;
}
void * __stdcall func_10322CD0(char *p)
{
    return p + 0x40;
}

// --- repacked from src/auto/engine/w46_exact.cpp (0x1033BB90) ---
extern "C" {

struct W46_Pair;
struct W46_Entry {
    void (__stdcall *cb)(W46_Pair *);
    int pad[3];
    int swap; // +0x10
};
struct W46_OwnerBB90 {
    char pad[0x40];
    void (__stdcall *cb)(W46_Pair *);
};
struct W46_Info {
    unsigned int idx : 8;
};
struct W46_NodeBB90 {
    W46_OwnerBB90 *owner;
    char pad[0x3c];
    W46_Info *info; // +0x40
};
struct W46_Pair {
    W46_NodeBB90 *a;
    W46_NodeBB90 *b;
    int pad;
    int res; // +0x0c
};

W46_Entry *__stdcall func_10338700(W46_OwnerBB90 *o, unsigned int a, unsigned int b);
int __stdcall func_103385C0(W46_OwnerBB90 *o);

void __stdcall func_1033BB90(W46_Pair *pair)
{
    W46_OwnerBB90 *owner = pair->a->owner;
    W46_Entry *e = func_10338700(owner, pair->a->info->idx, pair->b->info->idx);
    if (e->swap) {
        W46_NodeBB90 *tmp = pair->a;
        pair->a = pair->b;
        pair->b = tmp;
    }
    pair->res = func_103385C0(owner);
    if (owner->cb) {
        owner->cb(pair);
    }
    if (e->cb) {
        e->cb(pair);
    }
}

}
