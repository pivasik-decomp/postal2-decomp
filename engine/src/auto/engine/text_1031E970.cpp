// --- repacked from src/auto/engine/w3_func_1031E9F0.c (0x1031E9F0) ---
int __stdcall func_1031E9F0(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1031EA70.c (0x1031EA70) ---
int __stdcall func_1031EA70(const char* obj) {
    return *(const int*)(obj + 0x50);
}

// --- repacked from src/auto/engine/w3_func_1031ED80.c (0x1031ED80) ---
int __stdcall func_1031ED80(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w4_func_1031ED90.c (0x1031ED90) ---
void __stdcall func_1031ED90(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x13c);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x140);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x144);
}

// --- repacked from src/auto/engine/w4_func_1031EDC0.c (0x1031EDC0) ---
void __stdcall func_1031EDC0(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x148);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x14c);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x150);
}

// --- repacked from src/auto/engine/w4_func_1031EE00.c (0x1031EE00) ---
void __stdcall func_1031EE00(char* obj, int v) {
    *(int*)(obj + 0x50) = v;
}

// --- repacked from src/auto/engine/w5_func_1031F5D0.c (0x1031F5D0) ---
int __stdcall func_1031F5D0(int a) {
    return a;
}

// --- repacked from src/auto/engine/w4_func_1031F5E0.c (0x1031F5E0) ---
char* __stdcall func_1031F5E0(char* obj) {
    return (*(int*)(obj + 0xb0) == 4) ? obj : 0;
}

// --- repacked from src/auto/engine/w4_func_1031F600.c (0x1031F600) ---
void __stdcall func_1031F600(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x160);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x164);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x168);
}

// --- repacked from src/auto/engine/w4_func_1031F630.c (0x1031F630) ---
void __stdcall func_1031F630(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x16c);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x170);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x174);
}

// --- repacked from src/auto/engine/w3_func_1031F660.c (0x1031F660) ---
float __stdcall func_1031F660(const char* obj) {
    return *(const float*)(obj + 0x178);
}

// --- repacked from src/auto/engine/w4_func_1031F670.c (0x1031F670) ---
void __stdcall func_1031F670(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x17c);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x180);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x184);
}

// --- repacked from src/auto/engine/w4_func_1031F6A0.c (0x1031F6A0) ---
void __stdcall func_1031F6A0(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x188);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x18c);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x190);
}

// --- repacked from src/auto/engine/w3_func_1031F6D0.c (0x1031F6D0) ---
char* __stdcall func_1031F6D0(char* obj) {
    return obj + 0x194;
}

// --- repacked from src/auto/engine/w3_func_1031F6E0.c (0x1031F6E0) ---
int __stdcall func_1031F6E0(const char* obj) {
    return *(const int*)(obj + 0x1dc);
}

// --- repacked from src/auto/engine/w3_func_1031F6F0.c (0x1031F6F0) ---
int __stdcall func_1031F6F0(const char* obj) {
    return *(const int*)(obj + 0x1e4);
}

// --- repacked from src/auto/engine/w5_func_1031F800.c (0x1031F800) ---
void __stdcall func_1031F800(char* obj, float x, float y, float z) {
    *(float*)(obj + 0x160) = x;
    *(float*)(obj + 0x164) = y;
    *(float*)(obj + 0x168) = z;
}

// --- repacked from src/auto/engine/w5_func_1031F830.c (0x1031F830) ---
void __stdcall func_1031F830(char* obj, float x, float y, float z) {
    *(float*)(obj + 0x16c) = x;
    *(float*)(obj + 0x170) = y;
    *(float*)(obj + 0x174) = z;
}

// --- repacked from src/auto/engine/w3_func_1031F860.c (0x1031F860) ---
void __stdcall func_1031F860(char* obj, float v) {
    *(float*)(obj + 0x178) = v;
}

// --- repacked from src/auto/engine/w4_func_1031F8A0.c (0x1031F8A0) ---
void __stdcall func_1031F8A0(char* obj, int v) {
    *(int*)(obj + 0x1dc) = v;
}

// --- repacked from src/auto/engine/w18_a.c (0x1031E970) ---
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

// --- repacked from src/auto/engine/w16_a.c (0x1031EA80) ---
/* Wave 16 batch A — 16-49 B zero-reloc Karma/Engine C helpers & clone families */

typedef struct W16Tri { int v[3]; }
W16Tri;
typedef struct W16Slot16 {
    int pad0, pad4, a, b;
} W16Slot16;
typedef struct W16Obj16 {
    char pad[0x60];
    W16Slot16 slots[4];
} W16Obj16;
void __stdcall func_1031EA80(const W16Obj16 *obj, int idx, W16Tri *out)
{
    out->v[0] = obj->slots[idx].a;
    out->v[1] = obj->slots[idx].b;
    out->v[2] = obj->slots[idx + 1].pad0;
}
typedef struct W16BBoxMinMax {
    int pad0, pad4;
    W16Tri a;
    W16Tri b;
} W16BBoxMinMax;
void __stdcall func_1033C3B0(const W16BBoxMinMax *src, W16Tri *out1, W16Tri *out2)
{
    out1->v[0] = src->a.v[0];
    out1->v[1] = src->a.v[1];
    out1->v[2] = src->a.v[2];
    out2->v[0] = src->b.v[0];
    out2->v[1] = src->b.v[1];
    out2->v[2] = src->b.v[2];
}
typedef struct W16Flags {
    int f0;
    int f4;
    int pad[5];
    int f1c;
    int pad2[12];
    int f50;
} W16Flags;
void __stdcall func_10322E70(W16Flags *o, int val)
{
    o->f0 = val;
    o->f4 = (val || o->f50 || o->f1c);
}
void __stdcall func_10323020(W16Flags *o, int val)
{
    o->f1c = val;
    if (val) {
        o->f50 = 0;
    }
    o->f4 = (val || o->f0);
}
typedef struct W16Node {
    int pad0, pad4;
    struct W16Node *next;
    struct W16Node *prev;
} W16Node;
typedef struct W16Pool {
    int pad0;
    W16Node *tail;
    W16Node *free_head;
    int count;
} W16Pool;
void __cdecl func_1033CE20(W16Pool *p, W16Node *n)
{
    p->tail = n->next;
    n->next->prev = n->prev;
    n->prev->next = n->next;
    n->next = p->free_head;
    p->free_head = n;
    p->count--;
}
unsigned char __stdcall func_10319FF0(short a, short b, short c)
{
    if (a == b) return 1;
    if (a == c) return 1;
    return (unsigned char)(b == c);
}
typedef struct W16Zero3 {
    int idx;
    int pad4;
    int *a;
    int *b;
    int *c;
} W16Zero3;
void __stdcall func_1032CAC0(W16Zero3 *s)
{
    s->a[s->idx] = 0;
    s->b[s->idx] = 0;
    s->c[s->idx] = 0;
}
typedef struct W16Elem40 {
    int pad[9];
    int flag;
} W16Elem40;
typedef struct W16Arr40 {
    int count;
    int pad[5];
    W16Elem40 *items;
} W16Arr40;
int __stdcall func_103384B0(const W16Arr40 *a, int idx)
{
    if (idx < 0 || idx >= a->count) return 0;
    if (a->items[idx].flag == 0) return 0;
    return 1;
}
typedef struct W16Vtbl {
    void *f00;
    void (__stdcall *f04)(void *, int, int);
    void (__stdcall *f08)(void *, int, int);
    void (__stdcall *f0c)(void *, int, int);
    void *f10;
    void *f14;
    void (__stdcall *f18)(void *, int, int);
    void *f1c;
    void *f20;
    void *f24;
} W16Vtbl;
typedef struct W16Mgr {
    int pad[6];
    W16Vtbl *vtbl;
} W16Mgr;
typedef struct W16Inner {
    int type;
    int pad4, pad8;
    W16Mgr *mgr;
} W16Inner;
typedef struct W16Wrap {
    W16Inner *inner;
} W16Wrap;
void __stdcall func_1033C350(W16Wrap *w, int a, int b)
{
    W16Inner *in = w->inner;
    in->mgr->vtbl[in->type & 0xff].f04(w, a, b);
}
void __stdcall func_1033C380(W16Wrap *w, int a, int b)
{
    W16Inner *in = w->inner;
    in->mgr->vtbl[in->type & 0xff].f0c(w, a, b);
}
void __stdcall func_10338950(W16Inner *in, int a, int b)
{
    in->mgr->vtbl[in->type & 0xff].f08(in, a, b);
}
void __stdcall func_103389E0(W16Inner *in, int a, int b)
{
    in->mgr->vtbl[in->type & 0xff].f18(in, a, b);
}
void __stdcall func_1031BB90(unsigned short *first, unsigned short *last, unsigned short *dst)
{
    for (; first != last; first++, dst++) {
        if (dst) {
            *dst = *first;
        }
    }
}
void __stdcall func_1031B990(int *first, int *last, int *dst)
{
    for (; first != last; first++, dst++) {
        if (dst) {
            *dst = *first;
        }
    }
}
void __stdcall func_1031D120(int *first, int *last, int *dst)
{
    for (; first != last; first++, dst++) {
        if (dst) {
            *dst = *first;
        }
    }
}
void __stdcall func_1031D190(int *first, int *last, int *dst)
{
    for (; first != last; first++, dst++) {
        if (dst) {
            *dst = *first;
        }
    }
}
typedef struct W16Tag12 {
    short tag;
    short pad2;
    int pad4, pad8;
} W16Tag12;
W16Tag12 * __cdecl func_1033C100(W16Tag12 *p, int target)
{
    while (p->tag != 0x26 && p->tag != target) {
        p++;
    }
    return p;
}

// --- repacked from src/auto/engine/w15_c.c (0x1031EAC0) ---
/* Wave 15 batch C — ultra-clean 50-67 B zero-reloc Karma/Engine C helpers */

typedef struct W15BitObj {
    int pad[0x1bc / 4];
    unsigned int bits;
    int idx;
    unsigned int mask;
}
W15BitObj;
void * __cdecl func_1035A3A0(W15BitObj *obj)
{
    unsigned int m = 1;
    int i = 0;
    obj->idx = i;
    obj->mask = m;
    while (obj->bits & m) {
        m <<= 1;
        i++;
    }
    if (i != 0) {
        obj->idx = i;
        obj->mask = m;
    }
    return (char *)obj + obj->idx * 24;
}
typedef struct W15Tri {
    int v[3];
} W15Tri;
int __cdecl func_10318540(const W15Tri *a, const W15Tri *b)
{
    int x = b->v[0];
    if (x != a->v[0] && x != a->v[1] && x != a->v[2]) {
        return x;
    }
    x = b->v[1];
    if (x != a->v[0] && x != a->v[1] && x != a->v[2]) {
        return x;
    }
    x = b->v[2];
    if (x != a->v[0] && x != a->v[1] && x != a->v[2]) {
        return x;
    }
    return -1;
}
typedef struct W15F16 {
    int f0, f4, f8, fc;
    int f10;
    float f14;
    int f18, f1c;
    float f20;
    int f24, f28;
    float f2c;
    int f30, f34, f38, f3c;
} W15F16;
void __stdcall func_1031F980(W15F16 *s)
{
    s->f0 = 0;
    s->f4 = 0;
    s->f8 = 0;
    s->fc = 0;
    s->f10 = 0;
    s->f14 = 0.001f;
    s->f18 = 0;
    s->f1c = 0;
    s->f20 = 3.402823466e+38f;
    s->f24 = 0;
    s->f28 = 0;
    s->f2c = 3.402823466e+38f;
    s->f30 = 0;
    s->f34 = 0;
    s->f38 = 0;
    s->f3c = 0;
}
typedef struct W15Entry5 {
    int a, b, c, d, e;
} W15Entry5;
int __cdecl func_10324C00(W15Entry5 *arr, int *count)
{
    arr[*count].a = 0;
    arr[*count].c = 0;
    arr[*count].b = 0;
    arr[*count].e = 0;
    arr[*count].d = 0;
    (*count)++;
    return *count - 1;
}
typedef struct W15S9 {
    int d[9];
} W15S9;
void __stdcall func_10339D20(W15S9 *dst, const W15S9 *src)
{
    *dst = *src;
}
typedef struct W15Vec3f {
    float x, y, z;
} W15Vec3f;
typedef struct W15HasVec {
    int pad[0x20 / 4];
    W15Vec3f v;
} W15HasVec;
void __stdcall func_103511F0(int unused, const W15HasVec *src, W15Vec3f *dst)
{
    (void)unused;
    if (src) {
        dst->x = src->v.x;
        dst->y = src->v.y;
        dst->z = src->v.z;
    } else {
        dst->x = 0.0f;
        dst->y = 0.0f;
        dst->z = 1.0f;
    }
}
typedef struct W15Z8 {
    int pad[0x170 / 4];
    int d[8];
} W15Z8;
void __stdcall func_103225C0(W15Z8 *obj)
{
    obj->d[0] = 0;
    obj->d[1] = 0;
    obj->d[2] = 0;
    obj->d[3] = 0;
    obj->d[4] = 0;
    obj->d[5] = 0;
    obj->d[6] = 0;
    obj->d[7] = 0;
}
typedef struct W15BBox {
    int f0, f4;
    float minx, miny, minz;
    float maxx, maxy, maxz;
    int f20, f24, f28, f2c, f30;
} W15BBox;
void __stdcall func_1033C130(W15BBox *b)
{
    b->f20 = 0;
    b->f4 = 0;
    b->f0 = 0;
    b->minx = 3.402823466e+38f;
    b->miny = 3.402823466e+38f;
    b->minz = 3.402823466e+38f;
    b->maxx = -3.402823466e+38f;
    b->maxy = -3.402823466e+38f;
    b->maxz = -3.402823466e+38f;
    b->f28 = 0;
    b->f24 = 0;
    b->f2c = 0;
    b->f30 = 0;
}
typedef struct W15Edge {
    int pad0, pad4, pad8;
    int u, v;
    struct W15Edge *next_u;
    struct W15Edge *next_v;
} W15Edge;
typedef struct W15Graph {
    int pad0;
    W15Edge **heads;
} W15Graph;
W15Edge * __cdecl func_10317C10(const W15Graph *g, int u, int v)
{
    W15Edge *e = g->heads[u];
    while (e) {
        if (e->u == u) {
            if (e->v == v) return e;
            e = e->next_u;
        } else {
            if (e->u == v) return e;
            e = e->next_v;
        }
    }
    return 0;
}
typedef struct W15Slot16 {
    int pad0, pad4;
    int a;
    int b;
} W15Slot16;
typedef struct W15Obj16 {
    char pad[0x80];
    W15Slot16 slots[4];
} W15Obj16;
void __stdcall func_1031EAC0(const W15Obj16 *obj, int idx, W15Tri *out)
{
    out->v[0] = obj->slots[idx].a;
    out->v[1] = obj->slots[idx].b;
    out->v[2] = obj->slots[idx + 1].pad0;
}
typedef struct W15Rec24 {
    int d[6];
} W15Rec24;
typedef struct W15CopyObj {
    W15Rec24 *src;
    int pad[10];
    int count;
    int pad30;
    W15Rec24 *dst;
    int map[16];
} W15CopyObj;
void __cdecl func_1035D570(W15CopyObj *o, int idx)
{
    o->dst[o->count] = o->src[idx];
    o->map[idx] = o->count;
    o->count++;
}
typedef struct W15Flags {
    int f0;
    int f4;
    int pad[5];
    int f1c;
    int pad2[12];
    int f50;
} W15Flags;
void __stdcall func_10322F10(W15Flags *o, int val)
{
    o->f50 = val;
    if (val) {
        o->f1c = 0;
    }
    o->f4 = (val || o->f0 || o->f1c);
}
void __stdcall func_10322EA0(W15Flags *o, int val)
{
    if (val || o->f0 || o->f50 || o->f1c) {
        o->f4 = 1;
    } else {
        o->f4 = 0;
    }
}

// --- repacked from src/auto/engine/w25_a.c (0x1031EB00) ---
/* Engine.dll Shard A1 Wave 25a — clean 24-33B 1-3r zero-x87 non-SEH C helpers */

extern int __stdcall func_1031E9E0(void *p);
extern int __cdecl func_1035FBC0(void *a0, int a1, int a2);
extern int D_10944AFC;
extern int D_10944AF4;
extern int D_10944AF8;
extern int __stdcall func_103384B0(void *a0, int a1);
extern void __stdcall func_10323300(void *a0, void *a1);
extern void * __stdcall func_1031F5D0(void *p);
extern void __stdcall func_1031E890(void *p);
extern void __stdcall func_10320E10(void *a0, void *a1, int a2, int a3);
extern void __stdcall func_10320AA0(void *a0, void *a1, int a2, int a3);
extern void __cdecl func_1035FC10(void *a0, int a1, int a2);
extern void __stdcall func_1031FB10(void *a0, void *a1);
extern void __stdcall func_1031FB60(void *a0, void *a1);
extern void __stdcall func_1031FD00(void *a0, void *a1);
extern void __stdcall func_1031FDC0(void *a0, void *a1);
extern void * __cdecl func_1041D9F0(int sz);
extern void * __cdecl func_1035FBA0(void *a0, int a1, int a2);
extern void __cdecl func_1035F600(void *p);
extern void __stdcall func_10338810(void *p);
extern void __stdcall func_1033FBC0(void *p);
extern void __stdcall func_1033EA40(void *p);
extern void __stdcall func_10350E40(void *p);
extern void __stdcall func_1031EC10(void *a0, int a1, int a2, int a3);
extern void * __stdcall func_103384E0(void *a0, int a1);
extern void __stdcall func_10386020(int a0, int a1, int a2);
extern void __cdecl func_1035FB80(void *a0, int a1);
/* 33B (1r) _func_1031E640@12 */
typedef struct W25ObjE6 {
    char pad0[0x54];
    int f54;
    int f58;
}
W25ObjE6;
void __stdcall func_1031E640(W25ObjE6 *obj, int a1, int a2)
{
    if (func_1031E9E0(obj) == 0) {
        obj->f54 = a1;
        obj->f58 = a2;
    }
}
/* 33B (1r) _func_1035FBE0 */
typedef struct W25Elem16 {
    int a, b, c, d;
}
W25Elem16;
typedef struct W25Arr5F {
    W25Elem16 *items;
} W25Arr5F;
W25Elem16 * __cdecl func_1035FBE0(W25Arr5F *arr, int a1, int a2)
{
    int idx = func_1035FBC0(arr, a1, a2);
    return &arr->items[idx];
}
/* 33B (3r) _func_10325050@8 */
void __stdcall func_10325050(int a, int b)
{
    D_10944AFC = a;
    D_10944AF4 = 0;
    D_10944AF8 = a + b;
}
/* 32B (1r) _func_103387A0 */
typedef struct W25Obj87 {
    unsigned int flags;
    char pad4[8];
    void *owner;
}
W25Obj87;
void __stdcall func_103387A0(W25Obj87 *obj)
{
    if (obj != 0) {
        func_103384B0(obj->owner, obj->flags & 0xff);
    }
}
/* 32B (3r) _func_103233D0@8 */
void __stdcall func_103233D0(void *a0, void *a1)
{
    func_10323300(a0, a1);
    func_1031E890(func_1031F5D0(a1));
}
/* 30B (1r) _func_1031EB00@8 */
typedef struct W25EB {
    char pad0[0x54];
    void *p54;
    void *p58;
    char pad5c[0x60];
    char a_bc[0x50];
    char a_10c[0x20];
    char a_12c[0x10];
}
W25EB;
void __stdcall func_1031EB00(W25EB *obj, int arg)
{
    func_10320E10(obj->p58, obj->a_12c, 0, arg);
}
/* 30B (1r) _func_10320350@8 */
void __stdcall func_10320350(W25EB *obj, int arg)
{
    func_10320AA0(obj->p54, obj->a_bc, 0, arg);
}
/* 30B (1r) _func_10320470@8 */
void __stdcall func_10320470(W25EB *obj, int arg)
{
    func_10320AA0(obj->p58, obj->a_10c, 0, arg);
}
/* 29B (1r) _func_10356DB0@12 */
void __stdcall func_10356DB0(char *obj, int a1, int a2)
{
    func_1035FC10(obj + 0x10, a1, a2);
}
/* 29B (2r) _func_1031FBB0@8 */
void __stdcall func_1031FBB0(void *a0, void *a1)
{
    func_1031FB10(a0, a1);
    func_1031FB60(a0, a1);
}
/* 29B (2r) _func_1031FE60@8 */
void __stdcall func_1031FE60(void *a0, void *a1)
{
    func_1031FD00(a0, a1);
    func_1031FDC0(a0, a1);
}
/* 27B (1r) _func_1031D2D0@8 */
typedef struct W25Node20 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
}
W25Node20;
W25Node20 * __stdcall func_1031D2D0(int a, int b)
{
    W25Node20 *n = (W25Node20 *)func_1041D9F0(0x14);
    n->f4 = a;
    n->f10 = b;
    return n;
}
/* 27B (1r) _func_1035FBC0 */
typedef struct W25RetPair {
    int f0;
    int f4;
}
W25RetPair;
int __cdecl func_1035FBC0(void *a0, int a1, int a2)
{
    W25RetPair *p = (W25RetPair *)func_1035FBA0(a0, a1, a2);
    return p->f4;
}
/* 27B (2r) _func_10356A90@4 */
void __stdcall func_10356A90(char *obj)
{
    func_1035F600(obj + 0x10);
    func_10338810(obj);
}
/* 27B (3r) _func_10340AF0@4 */
void __stdcall func_10340AF0(void *obj)
{
    func_1033FBC0(obj);
    func_1033EA40(obj);
    func_10350E40(obj);
}
/* 25B (1r) _func_1031ED10@12 */
void __stdcall func_1031ED10(void *a0, int a1, int a2)
{
    func_1031EC10(a0, 1, a1, a2);
}
/* 25B (1r) _func_10338850 */
void * __stdcall func_10338850(W25Obj87 *obj)
{
    return func_103384E0(obj->owner, obj->flags & 0xff);
}
/* 24B (1r) _func_1031F460@8 */
typedef struct W25ObjF4 {
    int f0;
    int f4;
}
W25ObjF4;
void __stdcall func_1031F460(W25ObjF4 *obj, int val)
{
    if (func_1031E9E0(obj) == 0) {
        obj->f4 = val;
    }
}
/* 24B (1r) _func_10338F10@4 */
typedef struct W25Obj8F {
    char pad0[0x30];
    int f30;
    int f34;
    char pad38[0xc];
    int f44;
}
W25Obj8F;
void __stdcall func_10338F10(W25Obj8F *obj)
{
    func_10386020(obj->f44, obj->f30, obj->f34);
}
/* 24B (1r) _func_10356D40@8 */
void __stdcall func_10356D40(char *obj, int a1)
{
    func_1035FB80(obj + 0x10, a1);
}

// --- repacked from src/auto/engine/w77_eb60.cpp (0x1031EB60) ---
struct SubEB60 {
    char pad[0x190];
    float p[3]; // 0x190
    int flag;   // 0x19c
};
struct ObjEB60 {
    char pad[0x54];
    SubEB60* sub[2]; // 0x54
    char pad2[0x90];
    float a0[3];     // 0xec
    char pad3[0x34];
    float a1[3];     // 0x12c
};
extern "C" void __stdcall func_1031EB60(ObjEB60* o, int idx, float* out) {
    SubEB60* s = o->sub[idx];
    float* p = (idx == 0) ? o->a0 : o->a1;
    if (s && s->flag) {
        out[0] = s->p[0] + p[0];
        out[1] = s->p[1] + p[1];
        out[2] = s->p[2] + p[2];
    } else {
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
    }
}

// --- repacked from src/auto/engine/w77_ee80.cpp (0x1031EE80) ---
struct SubEE80 {
    char pad[0x190];
    float p[3]; // 0x190
    int flag;   // 0x19c
};
struct ObjEE80 {
    char pad[0x54];
    SubEE80* sub[2]; // 0x54
    char pad2[0x90];
    float a0[3];     // 0xec
    char pad3[0x34];
    float a1[3];     // 0x12c
};
extern "C" void __stdcall func_1031EE80(ObjEE80* o, int idx, float x, float y, float z) {
    SubEE80* s = o->sub[idx];
    float* p = (idx == 0) ? o->a0 : o->a1;
    p[0] = x;
    p[1] = y;
    p[2] = z;
    if (s && s->flag) {
        p[0] = x - s->p[0];
        p[1] = y - s->p[1];
        p[2] = z - s->p[2];
    }
}

// --- repacked from src/auto/engine/w22_a.c (0x1031F410) ---
/* Engine.dll Shard A1 Wave 22 — clean 71-79B 1-3 reloc Karma/Engine C helpers */

extern void __stdcall func_1031EF60(int a0, int flag, int a1, int a2, int a3, int a4, int a5, int a6);
extern int __cdecl func_1035F260(void *a, void *b, void *out);
extern void __stdcall func_1031E970(void *p);
extern void (__stdcall *D_107577F0)(void *a, void *b);
extern void __cdecl func_10360530(void *p);
extern void __stdcall func_10322B10(void *p);
extern void __stdcall func_10338690(void *ctx, int a, int b, void *info);
extern void __stdcall func_1034CE50(void *a, void *b);
extern void __stdcall func_1034D200(void *a, void *b, void *c);
extern void __stdcall func_10350050(void *a, void *b);
extern void __stdcall func_10350350(void *a, void *b, void *c);
extern void __stdcall func_103531A0(void *a, void *b);
extern void __stdcall func_10353D20(void *a, void *b, void *c);
extern void __stdcall func_10353F70(void *a, void *b);
extern void __stdcall func_10355B40(void *a, void *b, void *c);
/* 79B (2r) _func_1031F410@28 */
void __stdcall func_1031F410(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    func_1031EF60(a0, 0, a1, a2, a3, a4, a5, a6);
    func_1031EF60(a0, 1, a1, a2, a3, a4, a5, a6);
}
/* 78B (2r) _func_1035F4D0 */
typedef struct W22Node5F {
    char pad0[0x40];
    unsigned char *flags;
}
W22Node5F;
typedef struct W22Pair5F {
    W22Node5F *a;
    W22Node5F *b;
} W22Pair5F;
typedef struct W22Out5F {
    int f0, f4, f8, fc, f10;
} W22Out5F;
int __stdcall func_1035F4D0(W22Pair5F *p, W22Out5F *out)
{
    W22Node5F *a = p->a;
    W22Node5F *b = p->b;
    if (*a->flags == 3) {
        return func_1035F260(a, b, out);
    }
    if (*b->flags == 3) {
        return func_1035F260(b, a, out);
    }
    out->fc = 0;
    out->f10 = 0;
    return 0;
}
/* 75B (3r) _func_1031E890@4 */
typedef struct W22Sub1E89 {
    char pad0[0xfc];
    char lock_obj;
    char padfd[0x1d4 - 0xfd];
    void (__stdcall *cb)(void *p);
}
W22Sub1E89;
typedef struct W22Obj1E89 {
    W22Sub1E89 *sub;
    char pad4[0xb0 - 4];
    int state;
} W22Obj1E89;
void __stdcall func_1031E890(W22Obj1E89 *p)
{
    if (func_1031E9E0(p)) {
        func_1031E970(p);
    }
    if (p->state == 5 && p->sub->cb) {
        p->sub->cb(p);
    }
    p->state = -1;
    D_107577F0(&p->sub->lock_obj, p);
}
/* 73B (1r) _func_1035FEB0 */
typedef struct W22Arr5F {
    unsigned int *buf;
}
W22Arr5F;
void __cdecl func_1035FEB0(W22Arr5F *arr, unsigned int val)
{
    unsigned int *buf = arr->buf;
    unsigned int *cnt;
    unsigned int n;
    if (buf == 0 || buf[buf[0] + 1] == 0) {
        func_10360530(arr);
        buf = arr->buf;
    }
    cnt = &buf[buf[0] + 1];
    n = (*cnt)++;
    buf[n] = buf[n - 1];
    buf[n + 1] = 0;
    buf[n - 1] = val;
}
/* 72B (2r) _func_10322C50@4 */
typedef struct W22Obj22C5 {
    int f0, f4, f8, fc;
    int f10, f14, f18, f1c;
    int f20, f24, f28;
    int flt_max;
    int f30[4];
    int f40[4];
    int f50, f54, f58;
}
W22Obj22C5;
void __stdcall func_10322C50(W22Obj22C5 *p)
{
    p->f10 = 0;
    p->f54 = 0;
    p->f58 = 0;
    p->f24 = 0;
    p->f14 = 0;
    p->f20 = 0;
    p->f28 = 0;
    p->f50 = 0;
    p->f1c = 0;
    p->f0 = 0;
    p->f4 = 0;
    p->f8 = 0;
    p->fc = 0;
    p->flt_max = 0x7f7fffff;
    func_10322B10(p->f30);
    func_10322B10(p->f40);
}
/* 71B (3r) x 4 clone family */
typedef struct W22RegInfo {
    int f0;
    int f4;
    void (__stdcall *cb1)(void *, void *);
    void (__stdcall *cb2)(void *, void *, void *);
    int f10;
    int f14;
    int f18;
}
W22RegInfo;
int __stdcall func_1034D330(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_1034CE50;
    info.cb2 = func_1034D200;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 4, 4, &info);
    return 1;
}
int __stdcall func_10350450(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_10350050;
    info.cb2 = func_10350350;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 4, &info);
    return 1;
}
int __stdcall func_10353E60(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_103531A0;
    info.cb2 = func_10353D20;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 3, &info);
    return 1;
}
int __stdcall func_103562D0(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_10353F70;
    info.cb2 = func_10355B40;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 2, &info);
    return 1;
}

// --- repacked from src/auto/engine/w38_exact.cpp (0x1031F880) ---
extern "C" {
int __cdecl func_103605E0(int *arr)
{
    if (!arr) {
        return 0;
    }
    int cap = arr[0];
    int n = arr[cap + 1];
    if (n == 0) {
        return arr[cap];
    }
    if (n > 1) {
        return arr[n - 1];
    }
    return 0;
}

struct W38_Block48 {
    int d[0x12];
};

struct W38_Hold {
    char pad[0x194];
    W38_Block48 b;
};

void __stdcall func_1031F880(W38_Hold *h, const W38_Block48 *src)
{
    h->b = *src;
}
}

// --- repacked from src/auto/engine/w30_e.cpp (0x1031F8C0) ---
extern "C" {
    void __cdecl func_10360B60(int *p, int count);
    extern float D_106512C0;
}
struct Vec3i {
    int x, y, z;
};
struct VecPtrs {
    int pad;
    Vec3i **begin;
    Vec3i **end;
    Vec3i **cap;
    unsigned int size() const { return begin == 0 ? 0 : (unsigned int)(end - begin); }
};
extern "C" bool __stdcall func_10317C90(const VecPtrs *vec, const Vec3i *v)
{
    for (unsigned int i = 0; i < vec->size(); i++) {
        Vec3i *p = vec->begin[i];
        if (p->x == v->x && p->y == v->y && p->z == v->z) {
            return true;
        }
    }
    return false;
}
extern "C" void __cdecl func_1035FFA0(int *p)
{
    if (!p) return;
    int max_i = p[p[0] + 1] ? p[p[0] + 1] - 1 : p[0];
    int *base = p + 1;
    int *dst = base;
    int *src = base;
    int *end = base + max_i;
    do {
        int val = *src;
        *dst = val;
        dst++;
        src++;
        if (val == 0) {
            dst--;
            if (src > end) break;
        }
    } while (1);
    func_10360B60(p, (int)(dst - base));
}
struct S160 {
    char pad0[0x160];
    float f160;
    int f164;
    char pad1[0x14];
    int f17c;
    int f180;
    int f184;
    int f188;
};
extern "C" void __stdcall func_103206F0(S160 *s, float a, int b, int c, int d, int e, int f)
{
    s->f160 = a;
    s->f164 = b;
    s->f188 = c;
    s->f180 = d;
    s->f17c = e;
    s->f184 = f;
}
struct IntVec {
    int pad;
    int *begin;
    int *end;
};
struct ObjWithVec {
    char pad[0xc];
    IntVec vec;
};
struct ListNode {
    ListNode *next;
    int pad;
    ObjWithVec *obj;
};
extern "C" int __stdcall func_1031B6D0(ListNode *it, ListNode *end)
{
    int total = 0;
    while (it != end) {
        IntVec *v = &it->obj->vec;
        total += !v->begin ? 0 : (int)(v->end - v->begin);
        it = it->next;
    }
    return total;
}
struct S17C {
    char pad0[0x17c];
    float f17c;
    int f180;
    int f184;
    char pad1[0x18];
    int f1a0;
};
extern "C" void __stdcall func_1031F8C0(S17C *s, float a, int b, int c)
{
    s->f17c = a;
    s->f180 = b;
    s->f184 = c;
    s->f1a0 |= 1;
}
struct TagObj {
    int tag;
    char pad0[0xc];
    float f10;
    char pad1[0x18];
    float f2c;
};
extern "C" float __cdecl func_10357720(TagObj **pp)
{
    TagObj *p = *pp;
    switch (p->tag & 0xff) {
    case 1:
    case 5:
        return p->f10;
    case 7:
        return p->f2c;
    default:
        return D_106512C0;
    }
}
struct S15C {
    char pad[0x15c];
    float f15c;
};
extern "C" int __cdecl func_10324C50(const S15C *a, const S15C *b)
{
    return a->f15c > b->f15c;
}
struct S10 {
    char pad[0x10];
    float f10;
    float f14;
};
extern "C" void __stdcall func_10340950(const S10 *a, int *out3, float *outf)
{
    out3[2] = 0;
    out3[1] = 0;
    out3[0] = 0;
    *outf = a->f14 + a->f10;
}
