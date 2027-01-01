#include <math.h>

// --- repacked from src/auto/engine/w3_func_1031F9D0.c (0x1031F9D0) ---
int __stdcall func_1031F9D0(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1031F9E0.c (0x1031F9E0) ---
int __stdcall func_1031F9E0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w3_func_1031F9F0.c (0x1031F9F0) ---
int __stdcall func_1031F9F0(const char* obj) {
    return *(const int*)(obj + 0x8);
}

// --- repacked from src/auto/engine/w3_func_1031FCF0.c (0x1031FCF0) ---
void __stdcall func_1031FCF0(char* obj, float v) {
    *(float*)(obj + 0x24) = v;
}

// --- repacked from src/auto/engine/w3_func_1031FDB0.c (0x1031FDB0) ---
void __stdcall func_1031FDB0(char* obj, float v) {
    *(float*)(obj + 0x30) = v;
}

// --- repacked from src/auto/engine/w5_func_1031FF90.c (0x1031FF90) ---
int __stdcall func_1031FF90(int a) {
    return a;
}

// --- repacked from src/auto/engine/w5_func_10320050.c (0x10320050) ---
int __stdcall func_10320050(int a) {
    return a;
}

// --- repacked from src/auto/engine/w4_func_10320060.c (0x10320060) ---
char* __stdcall func_10320060(char* obj) {
    return (*(int*)(obj + 0xb0) == 1) ? obj : 0;
}

// --- repacked from src/auto/engine/w5_func_10320220.c (0x10320220) ---
int __stdcall func_10320220(int a) {
    return a;
}

// --- repacked from src/auto/engine/w4_func_10320230.c (0x10320230) ---
char* __stdcall func_10320230(char* obj) {
    return (*(int*)(obj + 0xb0) == 3) ? obj : 0;
}

// --- repacked from src/auto/engine/w3_func_10320600.c (0x10320600) ---
int __stdcall func_10320600(const char* obj) {
    return *(const int*)(obj + 0x178);
}

// --- repacked from src/auto/engine/w3_func_10320630.c (0x10320630) ---
float __stdcall func_10320630(const char* obj) {
    return *(const float*)(obj + 0x17c);
}

// --- repacked from src/auto/engine/w3_func_10320640.c (0x10320640) ---
float __stdcall func_10320640(const char* obj) {
    return *(const float*)(obj + 0x180);
}

// --- repacked from src/auto/engine/w4_func_103206B0.c (0x103206B0) ---
void __stdcall func_103206B0(char* obj, int v) {
    *(int*)(obj + 0x178) = v;
}

// --- repacked from src/auto/engine/w5_func_103207F0.c (0x103207F0) ---
int __stdcall func_103207F0(int a) {
    return a;
}

// --- repacked from src/auto/engine/w3_func_10320840.c (0x10320840) ---
int __stdcall func_10320840(const char* obj) {
    return *(const int*)(obj + 0x160);
}

// --- repacked from src/auto/engine/w4_func_103208B0.c (0x103208B0) ---
void __stdcall func_103208B0(char* obj, int v) {
    *(int*)(obj + 0x160) = v;
}

// --- repacked from src/auto/engine/w3_func_103208D0.c (0x103208D0) ---
void __stdcall func_103208D0(char* obj, float v) {
    *(float*)(obj + 0x164) = v;
}

// --- repacked from src/auto/engine/w15_c.c (0x1031F980) ---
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

// --- repacked from src/auto/engine/w23_b.c (0x1031FAC0) ---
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

// --- repacked from src/auto/engine/w25_a.c (0x1031FBB0) ---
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

// --- repacked from src/auto/engine/w17_a.c (0x1031FFA0) ---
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

// --- repacked from src/auto/engine/w18_c.c (0x10320080) ---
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

// --- repacked from src/auto/engine/w83_0250i.cpp (0x10320250) ---
extern "C" void __stdcall func_10320AA0(void* body, const float* p, int c, float* out);
struct Joint0250 {
    char pad[0x54];
    void* b0;
    void* b1;
    char pad2[0x70];
    float a[4];
    float b[4];
    char pad3[0x20];
    float c[4];
};
extern "C" float __stdcall func_10320250(Joint0250* j) {
    float p[3], q[3], r[3];
    func_10320AA0(j->b0, j->a, 0, p);
    func_10320AA0(j->b1, j->c, 0, q);
    func_10320AA0(j->b0, j->b, 0, r);
    return (float)atan2(
        -(q[0]*r[0] + r[1]*q[1] + r[2]*q[2]),
        (q[0]*p[0] + q[1]*p[1] + q[2]*p[2])
    );
}

// --- repacked from src/auto/engine/w83_0370f.cpp (0x10320370) ---
struct Joint0370 {
    char pad[0x54];
    void* b0;
    void* b1;
    char pad2[0x60];
    float a[4];
    char pad3[0x30];
    float b[4];
    float c[4];
};
extern "C" float __stdcall func_10320370(Joint0370* j) {
    float p[3], q[3], r[3];
    func_10320AA0(j->b0, j->a, 0, p);
    func_10320AA0(j->b1, j->b, 0, q);
    func_10320AA0(j->b1, j->c, 0, r);
    return (float)atan2(
        q[0]*r[0] + r[1]*q[1] + r[2]*q[2],
        q[0]*p[0] + p[1]*q[1] + p[2]*q[2]
    );
}

// --- repacked from src/auto/engine/w80_0690.cpp (0x10320690) ---
struct Obj0690 {
    char pad[0x168];
    float a;
    float b;
};
extern "C" void __stdcall func_10320690(Obj0690* p, float a, float b) {
    p->a = a;
    p->b = b;
}

// --- repacked from src/auto/engine/w80_06d0.cpp (0x103206D0) ---
struct Obj06D0 {
    char pad[0x170];
    float a;
    float b;
};
extern "C" void __stdcall func_103206D0(Obj06D0* p, float a, float b) {
    p->a = a;
    p->b = b;
}

// --- repacked from src/auto/engine/w30_e.cpp (0x103206F0) ---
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

// --- repacked from src/auto/engine/w27_d.c (0x10320850) ---
extern void *__stdcall func_10320800(void *a);
extern void __stdcall func_1031E640(void *a, void *b, void *c);
extern void __stdcall func_10321500(void *b, int *buf);
extern int __stdcall func_103207F0(void *ctx, int x, int y, int z);
extern void __stdcall func_1031EF30(int v);
void __stdcall func_10320850(void *a, void *b, void *c)
{
    int buf[16];
    void *ctx;
    ctx = func_10320800(a);
    func_1031E640(a, b, c);
    func_10321500(b, buf);
    func_1031EF30(func_103207F0(ctx, buf[0], buf[1], buf[2]));
}
extern void *__cdecl func_1033D6C0(int a, int b, int c, int d);
extern void __stdcall func_1033C520(void *x, int y);
extern void __stdcall func_10338C80(void *x, int y);
extern void __stdcall func_103A7E20(int p, void *cb);
extern void __fastcall func_1033E7C0(void *self);
void *__stdcall func_1033C4D0(int a, int b, int c, int d)
{
    char *s = (char *)func_1033D6C0(a, b, c, d);
    *(void **)(s + 0xc8) = (void *)func_10338C80;
    func_103A7E20(*(int *)(s + 0x2c), (void *)func_1033C520);
    func_1033E7C0(s);
    return s;
}
extern int D_1074945C;
extern void __stdcall func_103875F0(int *p, int z);
extern void __stdcall func_10387730(int *p);
extern void __stdcall func_10338C20(void *x, int y);
extern void __fastcall func_1033E740(void *self, int dummy, int a);
void __stdcall func_1033C710(char *s, int a)
{
    func_103875F0(&D_1074945C, 0);
    *(void **)(s + 0xc8) = (void *)func_10338C20;
    func_1033E740(s, 0, a);
    *(void **)(s + 0xc8) = (void *)func_10338C80;
    func_10387730(&D_1074945C);
}
extern void *__stdcall func_10320050(char *s);
extern void __stdcall func_1031E970(void *p);
extern void __stdcall func_10322C50(char *p);
extern int __stdcall func_1031E4E0(void *p);
int __stdcall func_10320010(char *s)
{
    if (func_1031E9E0(func_10320050(s)))
        func_1031E970(func_10320050(s));
    func_10322C50(s + 0x160);
    return func_1031E4E0(func_10320050(s));
}
extern void *__stdcall func_1031FF90(char *s);
int __stdcall func_1031FF50(char *s)
{
    if (func_1031E9E0(func_1031FF90(s)))
        func_1031E970(func_1031FF90(s));
    return func_1031E4E0(func_1031FF90(s));
}
