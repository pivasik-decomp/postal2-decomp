// --- repacked from src/auto/engine/w5_func_10350DA0.c (0x10350DA0) ---
extern void __stdcall func_103504A0(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_10350DA0(int a) {
    func_10338760(a, 2, (void*)&func_103504A0);
}

// --- repacked from src/auto/engine/w5_func_10350DC0.c (0x10350DC0) ---
extern void __stdcall func_10350900(int, int, int, int);
void __stdcall func_10350DC0(int a) {
    func_10338760(a, 1, (void*)&func_10350900);
}

// --- repacked from src/auto/engine/w5_func_10350DE0.c (0x10350DE0) ---
extern void __stdcall func_10350B50(int, int, int, int);
void __stdcall func_10350DE0(int a) {
    func_10338760(a, 3, (void*)&func_10350B50);
}

// --- repacked from src/auto/engine/w9_10350E80.c (0x10350E80) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
void *__stdcall func_10350E80(int a) {
    void *o = D_1075775C(0x10, 0x10);
    if (o) func_103387C0(o, a, 3);
    return o;
}

// --- repacked from src/auto/engine/w14_10351190.c (0x10351190) ---
struct Mat3 { float m[9]; };
struct Mat4 { float m[16]; };
short __stdcall func_10351190(int a, struct Mat4 *m4, struct Mat3 *m3, int d) {
    m3->m[1] = 0.0f; m3->m[2] = 0.0f; m3->m[3] = 0.0f;
    m3->m[5] = 0.0f; m3->m[6] = 0.0f; m3->m[7] = 0.0f;
    m3->m[0] = 1.0f; m3->m[4] = 1.0f; m3->m[8] = 1.0f;
    m4->m[0] = 1.0f;  m4->m[1] = 0.0f;  m4->m[2] = 0.0f;  m4->m[3] = 0.0f;
    m4->m[4] = 0.0f;  m4->m[5] = 1.0f;  m4->m[6] = 0.0f;  m4->m[7] = 0.0f;
    m4->m[8] = 0.0f;  m4->m[9] = 0.0f;  m4->m[10] = 1.0f; m4->m[11] = 0.0f;
    m4->m[12] = 0.0f; m4->m[13] = 0.0f; m4->m[14] = 0.0f; m4->m[15] = 1.0f;
    return 0;
}

// --- repacked from src/auto/engine/w22_a.c (0x10350450) ---
/* Engine.dll Shard A1 Wave 22 — clean 71-79B 1-3 reloc Karma/Engine C helpers */

extern void __stdcall func_1031EF60(int a0, int flag, int a1, int a2, int a3, int a4, int a5, int a6);
extern int __cdecl func_1035F260(void *a, void *b, void *out);
extern int __stdcall func_1031E9E0(void *p);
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

// --- repacked from src/auto/engine/w41_exact.cpp (0x10350E30) ---
struct W41_DC90 {
    char pad[0xd0];
    int val;
    int get();
};
int W41_DC90::get()
{
    return val;
}
extern "C" {
unsigned short func_1033A850() { return 0; }
unsigned short func_1033FBB0() { return 1; }
unsigned short func_1033EA30() { return 2; }
unsigned short func_10350E30() { return 3; }
unsigned short func_1033F250() { return 4; }
unsigned short func_103406B0() { return 5; }
unsigned short func_1033FFE0() { return 6; }
unsigned short func_10356770() { return 7; }
unsigned short func_103390A0() { return 8; }
}

// --- repacked from src/auto/engine/w17_a.c (0x103510F0) ---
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

// --- repacked from src/auto/engine/w15_c.c (0x103511F0) ---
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
