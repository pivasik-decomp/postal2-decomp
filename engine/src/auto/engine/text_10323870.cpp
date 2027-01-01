// --- unverified-in-batch from src/auto/engine/w31_c.cpp (0x10323A00) ---
extern "C" {
    void __stdcall func_10320FC0(int a, char *b);
    void __stdcall func_103A7D40(void *p);
    int * __cdecl func_10360610(int n);
    void __stdcall func_10338C90(void *a, void *b, void *c);
}
struct S_8980_Entry {
    char pad[0x0c];
    void (__cdecl *fn)(void *ctx, int a, int b);
    char pad2[0x18];
};
struct S_8980_Tbl {
    char pad[0x18];
    S_8980_Entry *entries;
};
struct S_8980_Obj {
    int type;
    char pad[0x08];
    S_8980_Tbl *tbl;
};
struct S_8980_Ctx {
    S_8980_Obj *obj;
    int a;
    char pad[0x2c];
};
extern "C" void __stdcall func_10338980(S_8980_Obj *obj, int x, int y, int z)
{
    S_8980_Ctx ctx;
    void (__cdecl *fn)(void *, int, int) = obj->tbl->entries[obj->type & 0xff].fn;
    ctx.obj = obj;
    ctx.a = x;
    fn(&ctx, z, y);
}
struct S_23810 {
    char pad[0x10];
    int *arr;
    int n;
};
extern "C" void __stdcall func_10323810(int x, S_23810 *s)
{
    if (x % 4 != 0) {
        x += 4 - (x % 4);
    }
    int idx = x / 4;
    if (idx >= s->n - 1) idx = s->n - 1;
    if (idx < 0) idx = 0;
    else if (idx >= s->n - 1) idx = s->n - 1;
    s->arr[idx]++;
}
struct S_23A00 {
    char pad[0x14];
    int *base;
    int *offsets;
    int *counts;
};
extern "C" void __stdcall func_10323A00(int *arr, int idx, S_23A00 *s)
{
    char *p = (char *)(s->base + s->offsets[idx]);
    for (int i = 0; i < s->counts[idx]; i++) {
        func_10320FC0(arr[i], p);
        p += 0x40;
    }
}
struct S_3E7C0 {
    char pad0[0x10];
    int *dst;
    int *src;
    int pad1;
    int dst_idx;
    int src_cnt;
    int pad2;
    int pad3;
    void *f2c;
    char pad4[0x9c];
    int flag;
    int method_1033E7C0();
};
int S_3E7C0::method_1033E7C0()
{
    func_103A7D40(f2c);
    while (--src_cnt >= 0) {
        dst[dst_idx++] = src[src_cnt];
    }
    src_cnt = 0;
    flag = 1;
    return 1;
}
// Note: helper symbol mapped to _func_103197B0@8 via extern "C" wrapper below?
// Better use a C-style function pointer? No, direct __thiscall call!

extern "C" int * __cdecl func_1035FFF0(int *p, int extra)
{
    if (extra < 0) extra = 0;
    int last = p[p[0] + 1];
    if (last) last--;
    else last = p[0];
    int *out = func_10360610(last + extra);
    out[out[0] + 1] = last + 1;
    for (int i = 0; i < last + 1; i++) {
        out[i + 1] = p[i + 1];
    }
    return out;
}

// --- unverified-in-batch from src/auto/engine/w24_c.c (0x10324000) ---
/* Engine.dll Shard A1 Wave 24c — clean 40-47B 1-3 reloc zero-x87 non-SEH C helpers */

extern int __cdecl func_1035F520(void *a0, int a1, int a2);
extern void __cdecl func_1035F5B0(void *a0);
extern void __cdecl func_1035F630(void *a0);
extern void * __cdecl func_10383D60(void *list, void *node);
extern int __stdcall func_103384B0(void *a0, int a1);
extern void *D_10748568;
extern void __stdcall func_10338890(void *p);
extern void __cdecl func_103250F0(int a0, char buf[0x5c], int a2);
extern void * __stdcall func_103385C0(void *p);
extern void __stdcall func_1033BB90(void *p);
extern void __stdcall func_1033BBF0(void *p);
/* 47B (3r) _func_1035FA00 */
void __cdecl func_1035FA00(void *a0, int a1, int a2)
{
    if (func_1035F520(a0, a1, a2) != 0) {
        func_1035F5B0(a0);
        func_1035F630(a0);
    }
}
/* 46B (1r) _func_10324000 */
typedef struct W24FlagData {
    char pad0[0x1ec];
    unsigned char flags;
}
W24FlagData;
typedef struct W24FlagNode {
    char pad0[0x14];
    W24FlagData *data;
} W24FlagNode;
W24FlagNode * __cdecl func_10324000(void *list, W24FlagNode *n)
{
    while (n != 0) {
        if ((n->data->flags & 2) == 0) {
            return n;
        }
        n = (W24FlagNode *)func_10383D60(list, n);
    }
    return 0;
}
/* 46B (2r) _func_103384E0@8 */
typedef struct W24Entry4E {
    char pad0[0x20];
    void *ptr;
    char pad24[4];
}
W24Entry4E;
typedef struct W24Obj4E {
    char pad0[0x18];
    W24Entry4E *tbl;
} W24Obj4E;
void * __stdcall func_103384E0(W24Obj4E *obj, int idx)
{
    if (func_103384B0(obj, idx) == 0) {
        return D_10748568;
    }
    return obj->tbl[idx].ptr;
}
/* 45B (1r) _func_10339210@8 */
typedef struct W24Slot44 {
    char pad0[0x40];
    void *ptr;
}
W24Slot44;
typedef struct W24Obj92 {
    char pad0[0x10];
    W24Slot44 *slots;
    int count;
} W24Obj92;
void __stdcall func_10339210(W24Obj92 *obj, int idx)
{
    func_10338890(obj->slots[idx].ptr);
    obj->slots[idx].ptr = 0;
    obj->count--;
}
/* 41B (1r) _func_10325300@100 */
typedef struct W24Big92 {
    unsigned int w[23];
}
W24Big92;
void __stdcall func_10325300(int a0, W24Big92 s, int a2)
{
    func_103250F0(a0, (char *)&s, a2);
}
/* 41B (1r) _func_10325330@100 */
void __stdcall func_10325330(int a0, W24Big92 s, int a2)
{
    func_103250F0(a0, (char *)&s, a2);
}
/* 41B (1r) _func_10339000@12 */
typedef struct W24Obj90 {
    void **f0;
    int f4;
    int f8;
    void *fc;
    int f10;
    int f14;
    int f18;
}
W24Obj90;
void __stdcall func_10339000(W24Obj90 *obj, void **a, int b)
{
    obj->f0 = a;
    obj->f4 = b;
    obj->fc = func_103385C0(*a);
    obj->f10 = 0;
    obj->f18 = 0;
}
/* 40B (1r) _func_1033BEF0@4 */
typedef struct W24ArrBF {
    void **items;
    int f4;
    int f8;
    int count;
    int start;
    int end;
}
W24ArrBF;
void __stdcall func_1033BEF0(W24ArrBF *a)
{
    int i;
    for (i = a->start; i < a->end; i++) {
        func_1033BB90(a->items[i]);
    }
}
/* 40B (1r) _func_1033BF20@4 */
void __stdcall func_1033BF20(W24ArrBF *a)
{
    int i;
    for (i = 0; i < a->count; i++) {
        func_1033BBF0(a->items[i]);
    }
}

// --- unverified-in-batch from src/auto/engine/w18_a.c (0x10324030) ---
/* Wave 18 batch A — high-byte clean non-SEH 1-4 reloc Karma C helpers */

extern void __cdecl func_10383B00(void *list, void *node);
extern void __cdecl func_10383990(void *list, void *node, int key);
extern void * __stdcall func_10386220(void *alloc, int size);
extern int __stdcall func_1031E9E0(void *obj);
extern void __stdcall func_10320E00(void *body, void *src, int flag, void *dst);
extern void __cdecl func_1035A9D0(void *ctx);
extern void __cdecl func_1035AA50(void *ctx);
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
void __stdcall func_10322400(W18Obj224 *o, int key)
{
    func_10383B00(o->mgr, o->node1ac);
    if (o->flags & 1) {
        func_10383B00(o->mgr->list68, o->node1c4);
    }
    o->key = key;
    func_10383990(o->mgr, o->node1ac, key);
    if (o->flags & 1) {
        func_10383990(o->mgr->list68, o->node1c4, key);
    }
}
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
    o->f230 = 0;
    o->flags &= ~4u;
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
typedef struct W18Carve {
    int *p0;
    int *p4;
    int *p8;
    int fc;
    int n2;
    int *p14;
    int *p18;
    int *p1c;
    int f20;
    int n1_a;
    int *p28;
    int f2c;
    int n1_b;
} W18Carve;
W18Carve * __stdcall func_10324030(void *alloc, int n1, int n2)
{
    int sz = 0x40 + n1 * 32 + n2 * 4;
    W18Carve *c = (W18Carve *)func_10386220(alloc, sz);
    int *p = (int *)((char *)c + 0x40);
    c->p18 = p;
    p += n1;
    c->p1c = p;
    p += n1;
    c->p14 = p;
    p += n1;
    c->p4 = p;
    p += n1;
    c->p8 = p;
    p += n1;
    c->p28 = p;
    p += n1 * 3;
    c->n1_b = n1;
    c->n1_a = n1;
    c->p0 = p;
    c->n2 = n2;
    c->f2c = 0;
    c->f20 = 0;
    c->fc = 0;
    return c;
}
typedef struct W18Body {
    char pad[0x1fc];
    char list[4];
} W18Body;
typedef struct W18World {
    char pad0[0x34];
    char list34[0xf8 - 0x34];
    int count_f8;
} W18World;
typedef struct W18Constraint {
    W18World *world;
    int pad4;
    char node8[0x18];
    char nodes[2][0x18];
    int pad50;
    W18Body *bodies[2];
    unsigned int flags;
} W18Constraint;
void __stdcall func_1031E970(W18Constraint *c)
{
    int i;
    if (func_1031E9E0(c)) {
        c->flags &= ~1u;
        func_10383B00(c->world->list34, c->node8);
        c->world->count_f8--;
        for (i = 0; i < 2; i++) {
            if (c->bodies[i]) {
                func_10383B00(c->bodies[i]->list, c->nodes[i]);
            }
        }
    }
}
typedef struct W18Joint {
    char pad0[0x54];
    void *body0;
    void *body1;
    char pad5c[0xbc - 0x5c];
    char v0[0x10];
    char v1[0x10];
    char padcc[0xfc - 0xdc];
    char v2[0x10];
    char v3[0x10];
} W18Joint;
void __stdcall func_1031EC10(W18Joint *j, int which, void *out1, void *out2)
{
    if (which == 0) {
        func_10320E00(j->body0, j->v0, 0, out1);
        func_10320E00(j->body0, j->v1, 0, out2);
    } else {
        func_10320E00(j->body1, j->v2, 0, out1);
        func_10320E00(j->body1, j->v3, 0, out2);
    }
}
typedef struct W18Rec24 { int d[6]; } W18Rec24;
typedef struct W18Ctx5D {
    W18Rec24 entries[18];
    int pad1b0[3];
    unsigned int mask;
    int idx;
    unsigned int bit;
} W18Ctx5D;
typedef struct W18Src5D {
    int pad[5];
    unsigned int mask;
    int vals[16];
} W18Src5D;
typedef struct W18Dst5D {
    W18Ctx5D *ctx;
    int pad[12];
    W18Rec24 *src_recs;
    int vals[16];
} W18Dst5D;
void __cdecl func_1035D6D0(W18Dst5D *d, const W18Src5D *s)
{
    unsigned int changed = 0;
    unsigned int bit = 1;
    int i;
    for (i = 0; (int)bit <= (int)s->mask; bit <<= 1, i++) {
        if ((s->mask & bit) && s->vals[i] != d->vals[i]) {
            changed |= bit;
        }
    }
    d->ctx->mask = s->mask & ~changed;
    bit = 1;
    for (i = 0; (int)bit <= (int)changed; bit <<= 1, i++) {
        if (changed & bit) {
            d->ctx->idx = i;
            d->ctx->bit = bit;
            d->ctx->entries[i] = d->src_recs[s->vals[i]];
            d->vals[i] = s->vals[i];
            func_1035A9D0(d->ctx);
            func_1035AA50(d->ctx);
            d->ctx->mask |= bit;
        }
    }
}

// --- repacked from src/auto/engine/w17_a.c (0x103240A0) ---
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

// --- repacked from src/auto/engine/w23_b.c (0x103240C0) ---
/* Engine.dll Shard A1 Wave 23 — clean 65-69B 2-reloc C helpers */

extern void __cdecl func_10383410(int level, const char *msg);
extern const char D_10747C18[];
extern const char D_10747C4C[];
extern void * __stdcall func_10323210(void *p);
extern int __stdcall func_1031EA00(void *p);
void __stdcall func_1031FAC0(int *p, int v)
{
    switch (v) {
    case 0:
        p[0] = 0;
        break;
    case 1:
        p[0] = 1;
        break;
    case 2:
        p[0] = 2;
        break;
    default:
        func_10383410(12, D_10747C18);
        p[0] = 0;
        break;
    }
}
void __stdcall func_1031FB10(int *p, int v)
{
    switch (v) {
    case 0:
        p[1] = 0;
        break;
    case 1:
        p[1] = 1;
        break;
    default:
        func_10383410(12, D_10747C4C);
        p[1] = 0;
        break;
    }
}
void __stdcall func_1031FB60(int *p, int v)
{
    switch (v) {
    case 0:
        p[2] = 0;
        break;
    case 1:
        p[2] = 1;
        break;
    default:
        func_10383410(12, D_10747C4C);
        p[2] = 0;
        break;
    }
}
typedef struct W23Sub240C {
    char pad0[0x160];
    int f160;
} W23Sub240C;
void __stdcall func_103240C0(int *out, void *p)
{
    W23Sub240C *s = (W23Sub240C *)func_10323210(p);
    out[0] += func_1031EA00(p);
    if (s) {
        out[1] += s->f160;
    } else {
        out[2]++;
    }
}

// --- unverified-in-batch from src/auto/engine/w34_a.cpp (0x103244C0) ---
struct W34_Solver {
    int f00;
    int n;
    char pad[0x24];
    float *x;
    int f30;
    float *hi;
    float *lo;
    void method_1032C150(int *outA, int *outB);
    int method_1032C0D0();
};
void W34_Solver::method_1032C150(int *outA, int *outB)
{
    for (int i = 0; i < n; i++) {
        if (x[i] < lo[i]) {
            outA[i] = -1;
            outB[i] = 0;
        } else if (x[i] > hi[i]) {
            outA[i] = -1;
            outB[i] = -1;
        } else {
            outA[i] = 0;
            outB[i] = 0;
        }
    }
}
int W34_Solver::method_1032C0D0()
{
    for (int i = 0; i < n; i++) {
        if (x[i] > hi[i] || x[i] < lo[i]) {
            return i;
        }
    }
    return n;
}
struct SubVec10 {
    char pad0[0x10];
    int *begin;
    int *end;
    char pad1[0x10];
    int f28;
};
struct PtrVec {
    int pad;
    SubVec10 **begin;
    SubVec10 **end;
    unsigned int size() const { return begin == 0 ? 0 : (unsigned int)(end - begin); }
};
extern "C" float __stdcall func_1031ACD0(const PtrVec *v)
{
    int sum = 0;
    int count = (int)v->size();
    for (int i = 0; i < count; i++) {
        SubVec10 *s = v->begin[i];
        int sz = s->begin == 0 ? 0 : (int)(s->end - s->begin);
        sum += sz - s->f28;
    }
    return (float)sum / (float)count;
}
struct Obj178 {
    char pad[0x178];
    float f178;
};
extern "C" int __cdecl func_103244C0(const Obj178 **a, const Obj178 **b)
{
    float fa = (*a)->f178;
    float fb = (*b)->f178;
    if (fa < fb) return -1;
    if (fa > fb) return 1;
    return 0;
}
extern "C" void __cdecl func_103592B0(float *out, const float *a, const float *b, int i, int j)
{
    out[i] = a[i] - b[i];
    out[j] = a[j] - b[j];
}
extern "C" void __cdecl func_103592E0(float *out, const float *a, const float *b, int i, int j)
{
    out[i] = a[i] + b[i];
    out[j] = a[j] + b[j];
}
