// --- repacked from src/auto/engine/w15_c.c (0x1035D570) ---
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

// --- repacked from src/auto/engine/w26_d.c (0x1035D6B0) ---
/* Engine.dll Shard A1 Wave 26d — 19 clean 16-22B 1-2r wrappers & tailcalls */

extern void * __cdecl func_10386C30(void *p);
extern void __cdecl func_1035B920(void *a0, void *a1);
extern void __stdcall func_1033A6F0(void *p);
extern void __stdcall func_1033A810(void *p);
extern int __stdcall func_10338810(void *p);
extern int (__stdcall *D_107577F4)(void *p);
extern int __stdcall func_103862C0(void *p);
extern const char D_107495F8[];
extern void __cdecl func_10383410(int a0, const char *a1);
extern int __stdcall func_103222B0(void *a0, void *a1);
extern int __cdecl func_1032A7F0(void *a0, void *a1, int count);
extern int __cdecl func_1032AA60(void *a0, void *a1, int count);
extern int __stdcall func_1033C170(void *p);
extern int __stdcall func_1033C3B0(void *p, int a1, int a2);
extern int __stdcall func_1033C3F0(void *p);
extern int __stdcall func_1033C400(void *p, int a1);
extern int __stdcall func_1033C340(void *p);
extern int __stdcall func_1033C410(void *p);
extern int __stdcall D_1033C420(void *p);
extern int __stdcall func_103A7970(void *p, int a1, int a2);
extern int __stdcall func_103A78A0(void *p);
/* 22B (1r) _func_1035D6B0 */
typedef struct W26Obj5D {
    int f0;
    char f4[0x24];
    void *f28;
}
W26Obj5D;
void __cdecl func_1035D6B0(W26Obj5D *p)
{
    p->f28 = func_10386C30(p->f4);
}
/* 21B (1r) _func_1035BA60 */
void __stdcall func_1035BA60(void *a0, void *a1)
{
    func_1035B920(a0, a1);
}
/* 21B (2r) _func_1033A830@4 */
void __stdcall func_1033A830(void *p)
{
    func_1033A6F0(p);
    func_1033A810(p);
}
/* 20B (1r) _func_103401A0@4 */
void __stdcall func_103401A0(void *p)
{
    if (p != 0) {
        func_10338810(p);
    }
}
/* 19B (1r) _func_1031D890 */
int __stdcall func_1031D890(char *p)
{
    return D_107577F4(p + 0xfc);
}
/* 18B (1r) _func_1031D7B0 */
int __stdcall func_1031D7B0(char *p)
{
    return func_103862C0(p + 0x9c);
}
/* 18B (2r) _func_10356A70 */
void __stdcall func_10356A70(int a0, int a1, int a2)
{
    func_10383410(0, D_107495F8);
}
/* 16B (1r) _func_103223D0@8 */
int __stdcall func_103223D0(void *a0, char *a1)
{
    return func_103222B0(a0, a1 + 0x30);
}
/* 16B (1r) _func_1032A870 */
int __cdecl func_1032A870(void *a0, void *a1, int count)
{
    return func_1032A7F0(a0, a1, count * 2);
}
/* 16B (1r) _func_1032AAE0 */
int __cdecl func_1032AAE0(void *a0, void *a1, int count)
{
    return func_1032AA60(a0, a1, count * 2);
}
/* 16B (1r) _func_10338BA0 */
int __stdcall func_10338BA0(char *p)
{
    return func_1033C170(p + 0x40);
}
/* 16B (1r) _func_10338C90@12 */
int __stdcall func_10338C90(char *p, int a1, int a2)
{
    return func_1033C3B0(p + 0x40, a1, a2);
}
/* 16B (1r) _func_10338CB0@4 */
int __stdcall func_10338CB0(char *p)
{
    return func_1033C3F0(p + 0x40);
}
/* 16B (1r) _func_10338CC0@8 */
int __stdcall func_10338CC0(char *p, int a1)
{
    return func_1033C400(p + 0x40, a1);
}
/* 16B (1r) _func_10338D70@4 */
int __stdcall func_10338D70(char *p)
{
    return func_1033C340(p + 0x40);
}
/* 16B (1r) _func_10338F30 */
int __stdcall func_10338F30(char *p)
{
    return func_1033C410(p + 0x40);
}
/* 16B (1r) _func_10338F40@4 */
int __stdcall func_10338F40(char *p)
{
    return D_1033C420(p + 0x40);
}
/* 16B (1r) _func_1033DE80@12 */
typedef struct W26ObjDE {
    char pad0[0x2c];
    void *sub;
}
W26ObjDE;
int __stdcall func_1033DE80(W26ObjDE *p, int a1, int a2)
{
    return func_103A7970(p->sub, a1, a2);
}
/* 16B (1r) _func_1033DE90 */
int __stdcall func_1033DE90(W26ObjDE *p)
{
    return func_103A78A0(p->sub);
}

// --- repacked from src/auto/engine/w18_a.c (0x1035D6D0) ---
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
