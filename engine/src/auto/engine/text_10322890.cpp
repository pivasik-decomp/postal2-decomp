// --- repacked from src/auto/engine/w5_func_10322B40.c (0x10322B40) ---
float __stdcall func_10322B40(const char* obj) {
    return *(const float*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w5_func_10322B50.c (0x10322B50) ---
float __stdcall func_10322B50(const char* obj) {
    return *(const float*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w5_func_10322B60.c (0x10322B60) ---
float __stdcall func_10322B60(const char* obj) {
    return *(const float*)(obj + 0x8);
}

// --- repacked from src/auto/engine/w5_func_10322B70.c (0x10322B70) ---
float __stdcall func_10322B70(const char* obj) {
    return *(const float*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w5_func_10322B80.c (0x10322B80) ---
void __stdcall func_10322B80(char* obj, float v) {
    *(float*)(obj + 0x0) = v;
}

// --- repacked from src/auto/engine/w3_func_10322CA0.c (0x10322CA0) ---
int __stdcall func_10322CA0(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_10322CB0.c (0x10322CB0) ---
int __stdcall func_10322CB0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w5_func_10322CE0.c (0x10322CE0) ---
float __stdcall func_10322CE0(const char* obj) {
    return *(const float*)(obj + 0x24) + *(const float*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w3_func_10322D20.c (0x10322D20) ---
int __stdcall func_10322D20(const char* obj) {
    return *(const int*)(obj + 0x50);
}

// --- repacked from src/auto/engine/w3_func_10322D30.c (0x10322D30) ---
float __stdcall func_10322D30(const char* obj) {
    return *(const float*)(obj + 0x54);
}

// --- repacked from src/auto/engine/w3_func_10322D40.c (0x10322D40) ---
float __stdcall func_10322D40(const char* obj) {
    return *(const float*)(obj + 0x58);
}

// --- repacked from src/auto/engine/w3_func_10323010.c (0x10323010) ---
int __stdcall func_10323010(const char* obj) {
    return *(const int*)(obj + 0x1c);
}

// --- repacked from src/auto/engine/w4_func_103231E0.c (0x103231E0) ---
void __stdcall func_103231E0(char* obj, int v) {
    *(int*)(obj + 0x174) = v;
}

// --- repacked from src/auto/engine/w5_func_10323200.c (0x10323200) ---
int __stdcall func_10323200(int a) {
    return a;
}

// --- repacked from src/auto/engine/w3_func_10323230.c (0x10323230) ---
int __stdcall func_10323230(const char* obj) {
    return *(const int*)(obj + 0x164);
}

// --- repacked from src/auto/engine/w3_func_10323240.c (0x10323240) ---
int __stdcall func_10323240(const char* obj) {
    return *(const int*)(obj + 0x174);
}

// --- repacked from src/auto/engine/w3_func_10323250.c (0x10323250) ---
int __stdcall func_10323250(const char* obj) {
    return *(const int*)(obj + 0x16c);
}

// --- repacked from src/auto/engine/w3_func_10323260.c (0x10323260) ---
int __stdcall func_10323260(const char* obj) {
    return *(const int*)(obj + 0x160);
}

// --- repacked from src/auto/engine/w4_func_10323270.c (0x10323270) ---
int __stdcall func_10323270(int unused, const char* obj) {
    return *(const int*)(obj + 0x1dc);
}

// --- repacked from src/auto/engine/w79_2890.cpp (0x10322890) ---
struct Obj2890 {
    char pad0[0x170];
    float x, y, z;
    char pad17c[0x24];
    int flag;
};
extern "C" void __stdcall func_10322890(Obj2890* o, float dx, float dy, float dz) {
    o->x += dx;
    o->flag = 1;
    o->y += dy;
    o->z += dz;
}

// --- repacked from src/auto/engine/w18_c.c (0x10322AB0) ---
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

// --- repacked from src/auto/engine/w28_h.c (0x10322AD0) ---
int __stdcall func_10322AD0(int *p)
{
    return ((unsigned int)p[3] >> 2) & 1;
}
int __stdcall func_10322B00(int *p)
{
    return ((unsigned int)p[3] >> 3) & 1;
}
extern int __cdecl func_1033C170(char *p);
int __cdecl func_10338BA0(char *p)
{
    return func_1033C170(p + 0x40);
}
extern int __cdecl func_1033C3F0(char *p);
int __cdecl func_10338CB0(char *p)
{
    return func_1033C3F0(p + 0x40);
}
extern int __stdcall func_1033C400(char *p, int a);
int __stdcall func_10338CC0(char *p, int a)
{
    return func_1033C400(p + 0x40, a);
}
extern int __cdecl func_103A78A0(void *p);
int __cdecl func_1033DE90(char *p)
{
    return func_103A78A0(*(void **)(p + 0x2c));
}

// --- repacked from src/auto/engine/w16_d.c (0x10322B10) ---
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

// --- repacked from src/auto/engine/w34_h.cpp (0x10322B90) ---
extern "C" {
extern float D_106512C0;

struct W34_T {
    float f00;
    float f04;
    float f08;
    char pad0[0x20];
    float f2c;
};

void __stdcall func_10322B90(W34_T *s, float v)
{
    if (v >= D_106512C0) {
        s->f04 = v;
    } else {
        s->f04 = -v;
    }
}

void __stdcall func_10322BC0(W34_T *s, float v)
{
    if (v >= D_106512C0) {
        s->f08 = v;
    } else {
        s->f08 = -v;
    }
}

void __stdcall func_10322EE0(W34_T *s, float v)
{
    if (v >= D_106512C0) {
        s->f2c = v;
    } else {
        s->f2c = -v;
    }
}
}

// --- repacked from src/auto/engine/w80_2e50.cpp (0x10322E50) ---
struct Obj2E50 {
    char pad[0x14];
    float a;
    char pad2[0xc];
    float b;
};
extern "C" void __stdcall func_10322E50(Obj2E50* p, float v) {
    p->b = v - p->a;
}

// --- repacked from src/auto/engine/w31_h.cpp (0x10322EA0) ---
struct S_3C130 {
    int f00;
    int f04;
    int min0, min1, min2;
    int max0, max1, max2;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
};
extern "C" void __stdcall func_1033C130(S_3C130 *s)
{
    s->f20 = 0;
    s->f04 = 0;
    s->f00 = 0;
    s->min0 = s->min1 = s->min2 = 0x7f7fffff;
    s->max0 = s->max1 = s->max2 = 0xff7fffff;
    s->f28 = 0;
    s->f24 = 0;
    s->f2c = 0;
    s->f30 = 0;
}
extern "C" void __stdcall func_1033C130_b(S_3C130 *s)
{
    s->f20 = s->f04 = s->f00 = 0;
    s->min0 = s->min1 = s->min2 = 0x7f7fffff;
    s->max0 = s->max1 = s->max2 = 0xff7fffff;
    s->f28 = s->f24 = s->f2c = s->f30 = 0;
}
struct S_22EA0 {
    int f00;
    int f04;
    char pad0[0x14];
    int f1c;
    char pad1[0x30];
    int f50;
};
extern "C" void __stdcall func_10322EA0(S_22EA0 *s, int flag)
{
    int v = (flag || s->f00 || s->f50 || s->f1c) ? 1 : 0;
    s->f04 = v;
}
struct S_215C0_Src {
    char pad[0x60];
    int m[3][4];
};
struct S_215C0_Dst {
    int m[3][3];
};
extern "C" void __stdcall func_103215C0(const S_215C0_Src *src, S_215C0_Dst *dst)
{
    for (int i = 0; i < 3; i++) {
        dst->m[0][i] = src->m[0][i];
        dst->m[1][i] = src->m[1][i];
        dst->m[2][i] = src->m[2][i];
    }
}
struct S_3DCA0_Elem {
    int pad0;
    int pad1;
    int id;
    char pad2[0x8c];
};
struct S_3DCA0 {
    char pad0[0x0c];
    S_3DCA0_Elem *arr;
    int pad1;
    int pad2;
    int count;
    int method_1033DCA0(int idx);
};
int S_3DCA0::method_1033DCA0(int idx)
{
    return (idx >= 0 && idx < count && arr[idx].id == idx) ? 1 : 0;
}

// --- repacked from src/auto/engine/w15_c.c (0x10322F10) ---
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

// --- repacked from src/auto/engine/w17_a.c (0x10323050) ---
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

// --- repacked from src/auto/engine/w26_c.c (0x10323070) ---
/* Engine.dll Shard A1 Wave 26c — 5x 77B clones + 101B + 71B + 62B + 59B (678B) */

extern void * __stdcall func_1031E4A0(void *p);
extern void __stdcall func_1031E640(void *p, int a, int b);
extern void __stdcall func_1031E670(void *p, int a, int b, int c);
extern void __stdcall func_1032D210(void *a, void *b, int c, int d, int e);
extern void __stdcall func_1032E1A0(void *a, void *b, int c, int d, int e);
extern void __stdcall func_1032FFE0(void *a, void *b, int c, int d, int e);
extern void __stdcall func_103333B0(void *a, void *b, int c, int d, int e);
extern void __stdcall func_10335200(void *a, void *b, int c, int d, int e);
extern void __stdcall func_1032E0D0(void *a, void *b, int c, int d, int e);
extern void __stdcall func_10320850(void *p, int a, int b);
extern void __stdcall func_1031FF50(void *p);
extern void __stdcall func_10320010(void *p);
extern void __stdcall func_10320150(void *p);
extern void __stdcall func_10320790(void *p);
extern void __stdcall func_10320960(void *p);
extern void __stdcall func_10323130(void *p);
extern int D_106848EC;
extern const char D_10748030[];
extern const char D_10748018[];
extern const char D_10748000[];
extern void __cdecl func_103833D0(int a0, const char *a1);
extern void __cdecl func_1032C840(void);
extern unsigned char D_10944B18;
extern void __stdcall func_10357B90(void *p);
extern void __stdcall func_10357D20(void *p);
extern void __stdcall func_10357C80(void *p);
extern void __stdcall func_10357CD0(void *p);
extern void __stdcall func_103591D0(void *p);
extern void __stdcall func_10357BE0(void *p);
extern void __stdcall func_10358100(void *p);
extern void __stdcall func_10357C30(void *p);
extern int __stdcall func_10338B70(void *p);
extern int D_10944BF8;
extern const char D_10748650[];
extern void __cdecl func_10383430(int a0, const char *a1);
extern void __stdcall func_1033C210(void *p, const char *s);
typedef struct W26Node77 {
    char pad0[0x60];
    void *f60;
    void *f64;
    char pad68[0x40];
    void *fa8;
    void *fac;
    int fb0;
    char padb4[0xb0];
    int f164;
    int f168;
} W26Node77;
/* 77B (5r) _func_1031FF00@4 */
W26Node77 * __stdcall func_1031FF00(void *arg)
{
    W26Node77 *p = (W26Node77 *)func_1031E4A0(arg);
    if (p == 0) return 0;
    p->fb0 = 0;
    p->f60 = (void *)func_1032D210;
    p->f64 = (void *)3;
    p->fa8 = (void *)func_1031E640;
    p->fac = (void *)func_1031E670;
    func_1031FF50(p);
    return p;
}
/* 77B (5r) _func_1031FFC0@4 */
W26Node77 * __stdcall func_1031FFC0(void *arg)
{
    W26Node77 *p = (W26Node77 *)func_1031E4A0(arg);
    if (p == 0) return 0;
    p->fb0 = 1;
    p->f60 = (void *)func_1032E1A0;
    p->f64 = (void *)6;
    p->fa8 = (void *)func_1031E640;
    p->fac = (void *)func_1031E670;
    func_10320010(p);
    return p;
}
/* 77B (5r) _func_10320100@4 */
W26Node77 * __stdcall func_10320100(void *arg)
{
    W26Node77 *p = (W26Node77 *)func_1031E4A0(arg);
    if (p == 0) return 0;
    p->fb0 = 3;
    p->f60 = (void *)func_1032FFE0;
    p->f64 = (void *)6;
    p->fa8 = (void *)func_1031E640;
    p->fac = (void *)func_1031E670;
    func_10320150(p);
    return p;
}
/* 77B (5r) _func_10320740@4 */
W26Node77 * __stdcall func_10320740(void *arg)
{
    W26Node77 *p = (W26Node77 *)func_1031E4A0(arg);
    if (p == 0) return 0;
    p->fb0 = 12;
    p->f60 = (void *)func_103333B0;
    p->f64 = (void *)3;
    p->fa8 = (void *)func_10320850;
    p->fac = (void *)func_1031E670;
    func_10320790(p);
    return p;
}
/* 77B (5r) _func_10320910@4 */
W26Node77 * __stdcall func_10320910(void *arg)
{
    W26Node77 *p = (W26Node77 *)func_1031E4A0(arg);
    if (p == 0) return 0;
    p->fb0 = 15;
    p->f60 = (void *)func_10335200;
    p->f64 = (void *)1;
    p->fa8 = (void *)func_1031E640;
    p->fac = (void *)func_1031E670;
    func_10320960(p);
    return p;
}
/* 101B (7r) _func_10323070@4 */
W26Node77 * __stdcall func_10323070(void *arg)
{
    W26Node77 *p = (W26Node77 *)func_1031E4A0(arg);
    if (p == 0) return 0;
    p->fb0 = 5;
    p->f60 = (void *)func_1032E0D0;
    p->f64 = (void *)0;
    p->fa8 = (void *)func_1031E640;
    p->fac = (void *)func_1031E670;
    p->f164 = D_106848EC;
    p->f168 = D_106848EC;
    func_10323130(p);
    return p;
}
/* 71B (8r) _func_10325DA0 */
int __cdecl func_10325DA0(void)
{
    func_103833D0(0, D_10748030);
    func_1032C840();
    if (!D_10944B18) {
        func_103833D0(0, D_10748000);
        return 1;
    }
    func_103833D0(0, D_10748018);
    return 2;
}
/* 62B (8r) _func_10356E30@4 */
int __stdcall func_10356E30(void *p)
{
    func_10357B90(p);
    func_10357D20(p);
    func_10357C80(p);
    func_10357CD0(p);
    func_103591D0(p);
    func_10357BE0(p);
    func_10358100(p);
    func_10357C30(p);
    return 1;
}
/* 59B (5r) _func_10338D30@8 */
void __stdcall func_10338D30(char *obj, const char *s)
{
    if (s[0] == 0 && func_10338B70(obj) != 0) {
        func_10383430(D_10944BF8, D_10748650);
    }
    func_1033C210(obj + 0x40, s);
}

// --- repacked from src/auto/engine/w25_a.c (0x103233D0) ---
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

// --- repacked from src/auto/engine/w62_3810.cpp (0x10323810) ---
struct Hist3810 {
    char pad0[0x10];
    int* buckets;
    int count;
};
#define MIN_3810(a, b) ((a) < (b) ? (a) : (b))
extern "C" void __stdcall func_10323810(int size, Hist3810* h) {
    int r = size % 4;
    int idx = (r != 0 ? (size - r + 4) : size) / 4;
    int maxIdx = h->count - 1;
    h->buckets[MIN_3810(idx, maxIdx) < 0 ? 0 : MIN_3810(idx, maxIdx)]++;
}
