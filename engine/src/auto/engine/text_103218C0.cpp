// --- repacked from src/auto/engine/w4_func_10321A80.c (0x10321A80) ---
void __stdcall func_10321A80(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x190);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x194);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x198);
}

// --- repacked from src/auto/engine/w3_func_10321B50.c (0x10321B50) ---
char* __stdcall func_10321B50(char* obj) {
    return obj + 0xf0;
}

// --- repacked from src/auto/engine/w3_func_10321B70.c (0x10321B70) ---
int __stdcall func_10321B70(const char* obj) {
    return *(const int*)(obj + 0x1a8);
}

// --- repacked from src/auto/engine/w4_func_10321B80.c (0x10321B80) ---
void __stdcall func_10321B80(char* obj, int v) {
    *(int*)(obj + 0x1dc) = v;
}

// --- repacked from src/auto/engine/w5_func_10321E20.c (0x10321E20) ---
void __stdcall func_10321E20(char* obj, float x, float y, float z) {
    *(float*)(obj + 0x90) = x;
    *(float*)(obj + 0x94) = y;
    *(float*)(obj + 0x98) = z;
}

// --- repacked from src/auto/engine/w5_func_10321E50.c (0x10321E50) ---
void __stdcall func_10321E50(char* obj, float x, float y, float z) {
    *(float*)(obj + 0xa0) = x;
    *(float*)(obj + 0xa4) = y;
    *(float*)(obj + 0xa8) = z;
}

// --- repacked from src/auto/engine/w3_func_10321E80.c (0x10321E80) ---
void __stdcall func_10321E80(char* obj, float v) {
    *(float*)(obj + 0x1f4) = v;
}

// --- repacked from src/auto/engine/w3_func_10321EA0.c (0x10321EA0) ---
void __stdcall func_10321EA0(char* obj, float v) {
    *(float*)(obj + 0x1f8) = v;
}

// --- repacked from src/auto/engine/w24_f.c (0x10321BA0) ---
/* Engine.dll Shard A1 Wave 24f — clean 34-38B C helpers to shatter 15 KB */

extern void (__stdcall *D_1075780C)(void *pool, void *node);
extern void __cdecl func_10337FD0(void);
extern int D_10338000;
extern int D_10338030;
extern int __cdecl func_1035FC40(void *obj, int a1, int a2);
extern void __stdcall func_10321070(void *obj);
extern void * __stdcall func_10321140(void *arg);
extern void *D_10747E68;
extern void __cdecl func_10383430(int a0, void *a1);
/* 38B (1r) _func_10359F50@4 */
typedef struct W24PoolF {
    char pad0[0x24];
    void *pool;
}
W24PoolF;
typedef struct W24OwnerF {
    W24PoolF *sub;
} W24OwnerF;
typedef struct W24ObjF {
    W24OwnerF *owner;
    char pad4[0x10];
    void *node;
} W24ObjF;
void __stdcall func_10359F50(W24ObjF *obj)
{
    if (obj->node != 0) {
        D_1075780C(&obj->owner->sub->pool, obj->node);
    }
    obj->node = 0;
}
/* 37B (3r) _func_10338050@4 */
typedef struct W24Vtbl80 {
    char pad0[0x1cc];
    void *f1cc;
    void *f1d0;
    void *f1d4;
}
W24Vtbl80;
void __stdcall func_10338050(W24Vtbl80 *obj)
{
    obj->f1d0 = (void *)func_10337FD0;
    obj->f1cc = &D_10338000;
    obj->f1d4 = &D_10338030;
}
/* 36B (1r) _func_1035FC90 */
typedef struct W24Elem20 {
    int f0;
    int f4;
    void *f8;
    int fc;
    int f10;
}
W24Elem20;
typedef struct W24Arr5F {
    int f0;
    int f4;
    W24Elem20 *items;
} W24Arr5F;
void * __cdecl func_1035FC90(W24Arr5F *arr, int a1, int a2)
{
    int idx = func_1035FC40(arr, a1, a2);
    return arr->items[idx].f8;
}
/* 35B (1r) _func_1035FC60 */
W24Elem20 * __cdecl func_1035FC60(W24Arr5F *arr, int a1, int a2)
{
    int idx = func_1035FC40(arr, a1, a2);
    return &arr->items[idx];
}
/* 34B (1r) _func_10321BA0@8 */
typedef struct W24Mat64 {
    unsigned int m[16];
}
W24Mat64;
typedef struct W24Obj21B {
    char pad0[0x130];
    W24Mat64 mat;
} W24Obj21B;
void __stdcall func_10321BA0(W24Obj21B *obj, W24Mat64 *src)
{
    obj->mat = *src;
    func_10321070(obj);
}
/* 34B (3r) _func_103212A0 */
void * __stdcall func_103212A0(void *a0, void *a1)
{
    void *r = func_10321140(a1);
    func_10383430(0, &D_10747E68);
    return r;
}

// --- repacked from src/auto/engine/w33_e.cpp (0x10321BD0) ---
struct S_21BD0 {
    char pad[0x160];
    float f160;
    int f164;
    int f168;
};
extern "C" void __stdcall func_10321070(S_21BD0 *s);
extern "C" void __stdcall func_10321BD0(S_21BD0 *s, float a, int b, int c)
{
    s->f160 = a;
    s->f164 = b;
    s->f168 = c;
    func_10321070(s);
}

// --- repacked from src/auto/engine/w18_c.c (0x10321F70) ---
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

// --- repacked from src/auto/engine/w81_2330.cpp (0x10322330) ---
struct Mat2330 {
    char pad[0x130];
    float m[3][4];
    float pos[3];
};
extern "C" void __stdcall func_103222B0(Mat2330* a, float* v);
extern "C" void __stdcall func_10322330(Mat2330* a, const float* p) {
    float d[3];
    float local[3];
    d[0] = p[0] - a->pos[0];
    d[1] = p[1] - a->pos[1];
    d[2] = p[2] - a->pos[2];
    local[0] = d[2] * a->m[0][2] + d[1] * a->m[0][1] + d[0] * a->m[0][0];
    local[1] = d[2] * a->m[1][2] + d[1] * a->m[1][1] + d[0] * a->m[1][0];
    local[2] = d[2] * a->m[2][2] + d[1] * a->m[2][1] + d[0] * a->m[2][0];
    func_103222B0(a, local);
}

// --- repacked from src/auto/engine/w80_23e0.cpp (0x103223E0) ---
struct Obj23E0 {
    char pad[0x238];
    float v;
};
extern "C" void __stdcall func_103223E0(Obj23E0* p, float v) {
    p->v = v;
}

// --- repacked from src/auto/engine/w17_a.c (0x10322580) ---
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

// --- repacked from src/auto/engine/w16_d.c (0x10322590) ---
/* Wave 16 batch D — 28-37 B zero-reloc Karma/Engine C helpers */

typedef struct W16Tri { int v[3]; }
W16Tri;
typedef struct W16S30 {
    int pad[12];
    int s;
    W16Tri v;
} W16S30;
void __stdcall func_10356CD0(const W16S30 *src, W16Tri *out_v, int *out_s)
{
    out_v->v[0] = src->v.v[0];
    out_v->v[1] = src->v.v[1];
    out_v->v[2] = src->v.v[2];
    *out_s = src->s;
}
int __stdcall func_103197B0(const W16Tri *t, int x)
{
    if (t->v[0] == x || t->v[1] == x || t->v[2] == x)
        return 1;
    return 0;
}
unsigned short * __cdecl func_1031D3A0(unsigned short *first, unsigned short *last, unsigned short *dst)
{
    while (first != last) {
        *dst = *first;
        first++;
        dst++;
    }
    return dst;
}
typedef struct W16F4 {
    int f0;
    float f4;
    int f8;
    float fc;
} W16F4;
void __stdcall func_10322B10(W16F4 *p)
{
    p->f0 = 0;
    p->fc = 1.0f;
    p->f4 = 3.402823466e+38f;
    p->f8 = 0;
}
int * __cdecl func_1031D3D0(int *first, int *last, int *dst)
{
    while (first != last) {
        *dst = *first;
        first++;
        dst++;
    }
    return dst;
}
typedef struct W16Z8_10 {
    int pad[4];
    int d[8];
} W16Z8_10;
void __stdcall func_10322590(W16Z8_10 *p)
{
    p->d[0] = 0;
    p->d[1] = 0;
    p->d[2] = 0;
    p->d[3] = 0;
    p->d[4] = 0;
    p->d[5] = 0;
    p->d[6] = 0;
    p->d[7] = 0;
}
unsigned char __cdecl func_10319FD0(const W16Tri *t)
{
    if (t->v[0] == t->v[1]) return 1;
    if (t->v[0] == t->v[2]) return 1;
    return (unsigned char)(t->v[1] == t->v[2]);
}
typedef struct W16Cell28 {
    int pad[6];
    int val;
} W16Cell28;
typedef struct W16Grid {
    int width;
    int pad[7];
    W16Cell28 *cells;
} W16Grid;
void __stdcall func_10338740(W16Grid *g, int x, int y, int val)
{
    g->cells[y * g->width + x].val = val;
}
typedef struct W16Range16 {
    int pad0, pad4, pad8;
    int start;
} W16Range16;
typedef struct W16Entry20 {
    int d[5];
} W16Entry20;
typedef struct W16Tbl {
    int pad0;
    W16Range16 *ranges;
    W16Entry20 *entries;
} W16Tbl;
W16Entry20 * __cdecl func_1035FBA0(const W16Tbl *t, int bucket, int idx)
{
    return &t->entries[t->ranges[bucket].start + idx];
}
typedef struct W16Item44 {
    char pad[0x40];
    int val;
} W16Item44;
typedef struct W16Arr44 {
    int pad[4];
    W16Item44 *items;
    int pad14;
    int count;
} W16Arr44;
int __stdcall func_10339260(const W16Arr44 *a, int idx)
{
    if (idx < a->count)
        return a->items[idx].val;
    return 0;
}
W16Item44 * __stdcall func_10339280(const W16Arr44 *a, int idx)
{
    if (idx < a->count)
        return &a->items[idx];
    return 0;
}
typedef struct W16Vtbl {
    void *f00, *f04, *f08, *f0c;
    void (__cdecl *f10)(void *);
    void *f14, *f18;
    int f1c;
    void *f20, *f24;
} W16Vtbl;
typedef struct W16Mgr {
    int pad[6];
    W16Vtbl *vtbl;
} W16Mgr;
typedef struct W16Inner {
    unsigned char type;
    unsigned char pad1, pad2, pad3;
    int pad4, pad8;
    W16Mgr *mgr;
} W16Inner;
void __cdecl func_103389C0(W16Inner *in)
{
    in->mgr->vtbl[in->type & 0xff].f10(in);
}
int __stdcall func_10338780(const W16Inner *in)
{
    return in->mgr->vtbl[in->type & 0xff].f1c;
}
typedef struct W16OutObj {
    int pad[4];
    int f10;
    int pad14;
    int f18;
    int f1c;
} W16OutObj;
void __stdcall func_1033EE10(const W16OutObj *o, W16Tri *v, int *s)
{
    v->v[2] = 0;
    v->v[1] = 0;
    v->v[0] = 0;
    *s = o->f1c;
}
void __stdcall func_1033F740(const W16OutObj *o, W16Tri *v, int *s)
{
    v->v[2] = 0;
    v->v[1] = 0;
    v->v[0] = 0;
    *s = o->f18;
}
void __stdcall func_1033FD80(const W16OutObj *o, W16Tri *v, int *s)
{
    v->v[2] = 0;
    v->v[1] = 0;
    v->v[0] = 0;
    *s = o->f10;
}
typedef struct W16S7 { int d[7]; } W16S7;
typedef struct W16Has7 {
    char pad[0x1ac];
    W16S7 s;
} W16Has7;
void __stdcall func_1031D940(const W16Has7 *o, W16S7 *out)
{
    *out = o->s;
}
typedef struct W16S11 { int d[11]; } W16S11;
typedef struct W16Has11 {
    char pad[0x1fc];
    W16S11 s;
} W16Has11;
void __stdcall func_1031DB90(W16Has11 *o, W16S11 val)
{
    o->s = val;
}

// --- repacked from src/auto/engine/w15_c.c (0x103225C0) ---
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

// --- repacked from src/auto/engine/w79_2790.cpp (0x10322790) ---
struct Obj2790 { char pad0[0x10]; float x, y, z; };
extern "C" void __stdcall func_10322790(Obj2790* o, float dx, float dy, float dz) {
    o->x += dx; o->y += dy; o->z += dz;
}

// --- repacked from src/auto/engine/w79_2860.cpp (0x10322860) ---
struct Obj2860 { char pad0[0x20]; float x, y, z; };
extern "C" void __stdcall func_10322860(Obj2860* o, float dx, float dy, float dz) {
    o->x += dx; o->y += dy; o->z += dz;
}
