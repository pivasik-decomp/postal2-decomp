#include <string.h>

// --- repacked from src/auto/engine/w29_tri.c (0x1035F910) ---
struct W29_Entry {
    char pad[0x48];
    int f48;
    int f4c;
    int f50;
};
struct W29_Mat {
    unsigned int n;
    int pad;
    struct W29_Entry *tbl;
};
struct W29_Entry *__stdcall func_10337130(struct W29_Mat *s, unsigned int a, unsigned int b)
{
    unsigned int n = s->n;
    if (a > n || b > n)
        return 0;
    {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        return &s->tbl[n * j - ((j * (j + 1)) >> 1) + i];
    }
}

int __stdcall func_10337190(struct W29_Mat *s, unsigned int a, unsigned int b)
{
    unsigned int n = s->n;
    if (a > n || b > n)
        return 0;
    {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        return s->tbl[n * j - ((j * (j + 1)) >> 1) + i].f4c;
    }
}

int __stdcall func_10337200(struct W29_Mat *s, unsigned int a, unsigned int b)
{
    unsigned int n = s->n;
    if (a > n || b > n)
        return 0;
    {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        return s->tbl[n * j - ((j * (j + 1)) >> 1) + i].f48;
    }
}

int __stdcall func_10337270(struct W29_Mat *s, unsigned int a, unsigned int b)
{
    unsigned int n = s->n;
    if (a > n || b > n)
        return 0;
    {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        return s->tbl[n * j - ((j * (j + 1)) >> 1) + i].f50;
    }
}

void __stdcall func_103372F0(struct W29_Mat *s, unsigned int a, unsigned int b, int v)
{
    unsigned int n = s->n;
    if (a <= n && b <= n) {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        s->tbl[n * j - ((j * (j + 1)) >> 1) + i].f4c = v;
    }
}

void __stdcall func_10337350(struct W29_Mat *s, unsigned int a, unsigned int b, int v)
{
    unsigned int n = s->n;
    if (a <= n && b <= n) {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        s->tbl[n * j - ((j * (j + 1)) >> 1) + i].f48 = v;
    }
}

void __stdcall func_103373B0(struct W29_Mat *s, unsigned int a, unsigned int b, int v)
{
    unsigned int n = s->n;
    if (a <= n && b <= n) {
        int m = (int)(b - a) >> 31;
        int i = (a & m) | (b & ~m);
        int j = (b & m) | (a & ~m);
        s->tbl[n * j - ((j * (j + 1)) >> 1) + i].f50 = v;
    }
}

struct W29_Row {
    int f0, f4, f8, f0c;
};
struct W29_Item {
    int f0, f4, f8, f0c, f10;
};
struct W29_Ctx {
    int f0;
    struct W29_Row *rows;
    struct W29_Item *items;
    int f0c, f10, f14, end;
};
int __cdecl func_1035F910(struct W29_Ctx *c, int row, int use_f8, int val)
{
    int start = 0;
    int end = c->end;
    if (row >= 0) {
        start = c->rows[row].f0c;
        end = c->rows[row + 1].f0c;
    }
    while (start < end) {
        int cur = use_f8 ? c->items[start].f8 : c->items[start].f4;
        if (val == cur)
            break;
        start++;
    }
    return start;
}

// --- repacked from src/auto/engine/w17_c.c (0x1035FB80) ---
typedef struct W17HasCC { char pad[0xcc]; int flag; } W17HasCC;
int __stdcall func_1033C550(const W17HasCC *o)
{
    return (o->flag != 0);
}
typedef struct W17Range16 { int pad0, pad4, pad8, start; } W17Range16;
typedef struct W17Tbl4 { int pad0; W17Range16 *ranges; } W17Tbl4;
typedef struct W17Tbl0 { W17Range16 *ranges; } W17Tbl0;
int __cdecl func_1035FB80(const W17Tbl4 *t, int bucket)
{
    return t->ranges[bucket + 1].start - t->ranges[bucket].start;
}
int __cdecl func_1035FC20(const W17Tbl0 *t, int bucket)
{
    return t->ranges[bucket + 1].start - t->ranges[bucket].start;
}

// --- repacked from src/auto/engine/w16_d.c (0x1035FBA0) ---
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

// --- repacked from src/auto/engine/w25_a.c (0x1035FBC0) ---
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

// --- repacked from src/auto/engine/w24_f.c (0x1035FC60) ---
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

// --- repacked from src/auto/engine/w31_d.cpp (0x1035FFF0) ---
extern "C" {
    int * __cdecl func_10360610(int n);
}
struct S_23810 {
    char pad[0x10];
    int *arr;
    int n;
};
extern "C" void __stdcall func_10323810(int x, S_23810 *s)
{
    if (x % 4 != 0) {
        x = x - (x % 4) + 4;
    }
    int idx = x / 4;
    if (idx >= s->n - 1) idx = s->n - 1;
    if (idx < 0) idx = 0;
    else if (idx >= s->n - 1) idx = s->n - 1;
    s->arr[idx]++;
}
extern "C" int * __cdecl func_1035FFF0(int *p, int extra)
{
    if (extra < 0) extra = 0;
    int last = p[p[0] + 1];
    if (last) last--;
    else last = p[0];
    int *out = func_10360610(last + extra);
    out[out[0] + 1] = last + 1;
    memcpy(out + 1, p + 1, (last + 1) * 4);
    return out;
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
extern "C" void __stdcall func_10338980_a(S_8980_Obj *obj, int x, int y, int z)
{
    S_8980_Ctx ctx;
    void (__cdecl *fn)(void *, int, int) = obj->tbl->entries[obj->type & 0xff].fn;
    ctx.obj = obj;
    ctx.a = x;
    fn(&ctx, y, z);
}
extern "C" void __stdcall func_10338980_b(S_8980_Obj *obj, int x, int y, int z)
{
    S_8980_Ctx ctx;
    ctx.obj = obj;
    ctx.a = x;
    int y2 = y;
    int z2 = z;
    obj->tbl->entries[obj->type & 0xff].fn(&ctx, y2, z2);
}

// --- repacked from src/auto/engine/w60_0030.cpp (0x10360030) ---
struct Arr { int cap; int data[1]; };
extern "C" int __cdecl func_10360030(Arr* a, int val) {
    if (a) {
        int* p;
        for (p = a->data; *p != val; p++) {
            if (*p == 0)
                return 0;
        }
        if (*p) {
            int* pSize = &a->data[a->cap];
            if ((*pSize)-- == 0) *pSize = a->cap;
            int* last = &a->data[*pSize - 1];
            *p = *last;
            *last = 0;
            return val;
        }
    }
    return 0;
}

// --- repacked from src/auto/engine/w60_0090.cpp (0x10360090) ---
extern "C" int __cdecl func_10360090(Arr* a) {
    if (!a || !a->data[0])
        return 0;
    int cap = a->cap;
    int sz = a->data[cap];
    int ret;
    if (sz != 0) {
        ret = a->data[sz - 2];
        a->data[sz - 2] = 0;
        a->data[cap]--;
    } else {
        ret = a->data[cap - 1];
        a->data[cap - 1] = 0;
        a->data[cap] = cap;
    }
    return ret;
}

// --- repacked from src/auto/engine/w57_0240.cpp (0x10360240) ---
extern "C" int __cdecl _func_10360930(void** arr);
extern "C" void* __cdecl _func_10360610(int size);
extern "C" void* __cdecl _func_10364EB0(int size);
extern "C" void __cdecl _func_1035FDC0(void** dst, void* s);
extern "C" void* __cdecl func_10360240(void** arr, int len) {
    int count = _func_10360930(arr);
    if (!count)
        return 0;
    void* res = _func_10360610(count);
    void** p = arr;
    if (p) {
        p++;
        while (*p) {
            void* cur = *p++;
            void* copy = _func_10364EB0(len);
            memcpy(copy, cur, len);
            _func_1035FDC0(&res, copy);
        }
    }
    return res;
}

// --- repacked from src/auto/engine/w60_02b0.cpp (0x103602B0) ---
extern "C" int __cdecl func_103602B0(Arr* a, Arr* b) {
    int la = a->data[a->cap];
    la = la ? (la - 1) : a->cap;
    int lb = b->data[b->cap];
    lb = lb ? (lb - 1) : b->cap;
    if (la != lb)
        return 0;
    if (la == 0)
        return 1;
    return memcmp(a->data, b->data, la * sizeof(int)) == 0;
}

// --- repacked from src/auto/engine/w25_c2.c (0x103603F0) ---
/* Engine.dll Shard A1 Wave 25c2 — __declspec(dllimport) sprintf/sscanf + flipped _func_103603F0 */

__declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
__declspec(dllimport) int __cdecl sscanf(const char *buf, const char *fmt, ...);
extern const char D_10748070[];
extern const char D_1074806C[];
extern const char D_10748074[];
extern void __stdcall func_10386E30(void *stream, char *buf, int len);
extern void __stdcall func_10386730(char *buf, int maxLen, void *stream);
extern int D_10944B98;
extern int D_10944BD4;
extern int *D_10944BA8;
extern void **D_10944BA0;
extern void __cdecl func_10365050(void *buf, int bytes);
/* 122B (5r) _func_1032A7F0 */
void __cdecl func_1032A7F0(void *stream, int count, int *arr)
{
    char buf[256];
    int len;
    int i;
    len = sprintf(buf, D_10748070, count);
    func_10386E30(stream, buf, len);
    for (i = 0; i < count; i++) {
        len = sprintf(buf, D_1074806C, arr[i]);
        func_10386E30(stream, buf, len);
    }
}
/* 122B (5r) _func_1032A880 */
void __cdecl func_1032A880(void *stream, int count, int *arr)
{
    char buf[256];
    int len;
    int i;
    len = sprintf(buf, D_10748070, count);
    func_10386E30(stream, buf, len);
    for (i = 0; i < count; i++) {
        len = sprintf(buf, D_10748074, arr[i]);
        func_10386E30(stream, buf, len);
    }
}
/* 97B (5r) _func_1032A980 */
void __cdecl func_1032A980(void *stream, int a, int b)
{
    char buf[256];
    int len;
    len = sprintf(buf, D_10748070, a);
    func_10386E30(stream, buf, len);
    len = sprintf(buf, D_10748074, b);
    func_10386E30(stream, buf, len);
}
/* 97B (5r) _func_1032A9F0 */
void __cdecl func_1032A9F0(void *stream, int a, int b)
{
    char buf[256];
    int len;
    len = sprintf(buf, D_10748070, a);
    func_10386E30(stream, buf, len);
    len = sprintf(buf, D_1074806C, b);
    func_10386E30(stream, buf, len);
}
/* 81B (4r) _func_1032ABE0 */
void __cdecl func_1032ABE0(void *stream, void *out)
{
    char buf[256];
    func_10386730(buf, 256, stream);
    func_10386730(buf, 256, stream);
    sscanf(buf, D_10748074, out);
}
/* 81B (4r) _func_1032AC40 */
void __cdecl func_1032AC40(void *stream, void *out)
{
    char buf[256];
    func_10386730(buf, 256, stream);
    func_10386730(buf, 256, stream);
    sscanf(buf, D_1074806C, out);
}
/* 89B (5r) _func_103603F0 */
void __cdecl func_103603F0(unsigned int **arr)
{
    unsigned int *buf = *arr;
    if (buf != 0) {
        int bytes = (int)(buf[0] * 4 + 8);
        if (bytes <= D_10944B98) {
            void **slot;
            D_10944BD4++;
            slot = &D_10944BA0[D_10944BA8[bytes]];
            (*arr)[0] = (unsigned int)(*slot);
            *slot = *arr;
            *arr = 0;
        } else {
            func_10365050(buf, bytes);
            *arr = 0;
        }
    }
}

// --- repacked from src/auto/engine/w42_exact.cpp (0x103604C0) ---
struct W42_Item28 {
    char pad0[0x1c];
    int val;
    char pad1[0x8];
};
struct W42_Mgr28 {
    char pad[0x18];
    W42_Item28 *arr;
};
struct W42_H_usbf {
    unsigned short idx : 8;
    char pad[0xa];
    W42_Mgr28 *mgr;
};
struct W42_Evt {
    void *self;
    int a;
    char pad[0x2c];
};
typedef void (__stdcall *W42_Fn980)(W42_Evt *, int, int);
struct W42_Item28_980 {
    char pad0[0xc];
    W42_Fn980 fn;
    char pad1[0x18];
};
struct W42_Mgr28_980 {
    char pad[0x18];
    W42_Item28_980 *arr;
};
struct W42_H28_980 {
    unsigned int idx : 8;
    char pad[0x8];
    W42_Mgr28_980 *mgr;
};
extern "C" {
int __stdcall func_10338780(W42_H_usbf *s)
{
    return s->mgr->arr[s->idx].val;
}

int func_103604C0(int *p, int target)
{
    if (p) {
        int *q = p + 1;
        while (*q) {
            if (*q++ == target) {
                return 1;
            }
        }
    }
    return 0;
}

void __stdcall func_10338980(W42_H28_980 *s, int a, int b, int c)
{
    W42_Fn980 f = s->mgr->arr[s->idx].fn;
    W42_Evt ev;
    ev.a = a;
    ev.self = s;
    f(&ev, b, c);
}
}

// --- repacked from src/auto/engine/w38_exact.cpp (0x103605E0) ---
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
