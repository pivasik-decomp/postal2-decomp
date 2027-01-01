// --- repacked from src/auto/engine/w9_10337020.c (0x10337020) ---
struct Obj7020 {
    char pad[8];
    void *f8;
    void *fc;
    void *f10;
    void *f14;
};
extern void __stdcall func_1033B940(void *p);
extern void __stdcall func_1033B700(void *p);
extern void (__stdcall *D_10757760)(void *p);
void __stdcall func_10337020(struct Obj7020 *o) {
    func_1033B940(o->fc);
    func_1033B700(o->f10);
    D_10757760(o->f14);
    D_10757760(o->f8);
    D_10757760(o);
}

// --- repacked from src/auto/engine/w10_10337410.c (0x10337410) ---
struct Obj7410 { char pad[0xc]; void *fc; };
extern void *__stdcall func_1033B8D0(int n);
void __stdcall func_10337410(struct Obj7410 *o, int n) {
    func_1033B940(o->fc);
    o->fc = func_1033B8D0(n);
}

// --- repacked from src/auto/engine/w8_func_10337430.c (0x10337430) ---
extern void *(__stdcall *D_10757754)(int sz);
struct S { int pad[5]; void *buf; int cap; };
void __stdcall func_10337430(struct S *s, int n)
{
    D_10757760(s->buf);
    s->cap = n;
    s->buf = D_10757754(n * 40);
}

// --- repacked from src/auto/engine/w5_func_10337710.c (0x10337710) ---
int __stdcall func_10337710(const char* obj) {
    return *(const int*)(obj + 0x24);
}

// --- repacked from src/auto/engine/w17_a.c (0x103372E0) ---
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

// --- repacked from src/auto/engine/w69_7460.cpp (0x10337460) ---
struct Target74 {
    char pad[0x234];
    void* owner;
};
struct Node74 {
    char pad[0x24];
    Target74* cur;
};
struct Msg74 {
    Target74* old_t;
    Target74* new_t;
    Node74* node;
    int val;
};
extern "C" {
int __stdcall func_10338B70(Node74* n);
void __stdcall func_10337590(void* a, void* b);
void __stdcall func_10322600(Target74* t, void* cb, Msg74* m);
void* __stdcall func_103214F0(Target74* t);
void __stdcall func_10338CC0(Node74* n, void* v);
void* __stdcall func_103216F0(Target74* t);
void __stdcall func_10338CD0(Node74* n, void* v);
void* __stdcall func_10321730(Target74* t);
void __stdcall func_10338CF0(Node74* n, void* v);
int __stdcall func_10322580(Target74* t);
void __stdcall func_1033C6C0(Node74* n);
void __stdcall func_1033C6A0(Node74* n);
void* __stdcall func_10338CB0(Node74* n);
void* __stdcall func_10338CE0(Node74* n);
void* __stdcall func_10338D00(Node74* n);
void __stdcall func_10337460(Node74* n, Target74* t) {
    Target74* old = n->cur;
    if (t == old && (!t || t->owner == n))
        return;
    if (old) {
        Msg74 m;
        m.old_t = old;
        m.new_t = t;
        m.node = n;
        m.val = func_10338B70(n);
        func_10322600(old, (void*)func_10337590, &m);
        if (old->owner == n)
            old->owner = 0;
    }
    if (t) {
        t->owner = n;
        func_10338CC0(n, func_103214F0(t));
        func_10338CD0(n, func_103216F0(t));
        func_10338CF0(n, func_10321730(t));
        if (func_10338B70(n)) {
            if (func_10322580(t))
                func_1033C6C0(n);
            else
                func_1033C6A0(n);
        }
    } else {
        if (old) {
            void* a = func_10338CB0(n);
            if (a == func_103214F0(old))
                func_10338CC0(n, 0);
            void* b = func_10338CE0(n);
            if (b == func_103216F0(old))
                func_10338CD0(n, 0);
            void* c = func_10338D00(n);
            if (c == func_10321730(old))
                func_10338CF0(n, 0);
        }
        if (func_10338B70(n))
            func_1033C6A0(n);
    }
    n->cur = t;
}
}

// --- repacked from src/auto/engine/w67_7900.cpp (0x10337900) ---
struct Item7900 {
    char pad[0x28];
};
struct S7900 {
    int f00;
    Item7900* items;
    int f08;
    int count;
    int f10;
};
extern "C" {
extern char D_107484D4[];
extern char D_107484C8[];
extern char D_107484B0[];
extern char D_107484A4[];
void __cdecl func_103833D0(int a, const char* fmt, int val);
void __stdcall func_10337890(Item7900* item);
void __stdcall func_10337900(S7900* s) {
    func_103833D0(0, D_107484D4, s->count);
    for (int i = 0; i < s->count; i++) {
        func_103833D0(0, D_107484C8, i);
        func_10337890(&s->items[i]);
    }
    func_103833D0(0, D_107484B0, s->f08);
    func_103833D0(0, D_107484A4, s->f10);
}
}
