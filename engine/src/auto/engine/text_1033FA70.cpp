#include <math.h>

// --- repacked from src/auto/engine/w9_1033FC00.c (0x1033FC00) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_1033FC30(void *o, int b);
void *__stdcall func_1033FC00(int a, int b) {
    void *o = D_1075775C(0x14, 0x10);
    if (o) {
        func_103387C0(o, a, 1);
        func_1033FC30(o, b);
    }
    return o;
}

// --- repacked from src/auto/engine/w5_func_1033FC30.c (0x1033FC30) ---
void __stdcall func_1033FC30(char* obj, float v) {
    *(float*)(obj + 0x10) = v;
}

// --- repacked from src/auto/engine/w5_func_1033FC40.c (0x1033FC40) ---
float __stdcall func_1033FC40(const char* obj) {
    return *(const float*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w9_10340030.c (0x10340030) ---
struct Obj38 {
    char pad[0x28];
    int f28;
    int f2c;
    int f30;
    int f34;
};
extern void __stdcall func_10340080(void *o, int b, int c);
struct Obj38 *__stdcall func_10340030(int a, int b, int c, int d, int e) {
    struct Obj38 *o;
    if (!e) return 0;
    o = (struct Obj38 *)D_1075775C(0x38, 0x10);
    func_103387C0(o, a, 6);
    func_10340080(o, b, c);
    o->f28 = d;
    o->f30 = e;
    return o;
}

// --- repacked from src/auto/engine/w4_func_10340160.c (0x10340160) ---
void __stdcall func_10340160(char* obj, int v) {
    *(int*)(obj + 0x28) = v;
}

// --- repacked from src/auto/engine/w3_func_10340170.c (0x10340170) ---
int __stdcall func_10340170(const char* obj) {
    return *(const int*)(obj + 0x28);
}

// --- repacked from src/auto/engine/w4_func_10340180.c (0x10340180) ---
void __stdcall func_10340180(char* obj, int v) {
    *(int*)(obj + 0x30) = v;
}

// --- repacked from src/auto/engine/w3_func_10340190.c (0x10340190) ---
int __stdcall func_10340190(const char* obj) {
    return *(const int*)(obj + 0x30);
}

// --- repacked from src/auto/engine/w3_func_103405B0.c (0x103405B0) ---
int __stdcall func_103405B0(const char* obj) {
    return *(const int*)(obj + 0x2c);
}

// --- repacked from src/auto/engine/w4_func_103405C0.c (0x103405C0) ---
void __stdcall func_103405C0(char* obj, int v) {
    *(int*)(obj + 0x2c) = v;
}

// --- repacked from src/auto/engine/w9_10340700.c (0x10340700) ---
extern void __stdcall func_10340740(void *o, int b);
extern void __stdcall func_10340780(void *o, int c);
void *__stdcall func_10340700(int a, int b, int c) {
    void *o = D_1075775C(0x18, 0x10);
    if (o) {
        func_103387C0(o, a, 5);
        func_10340740(o, b);
        func_10340780(o, c);
    }
    return o;
}

// --- repacked from src/auto/engine/w3_func_10340770.c (0x10340770) ---
float __stdcall func_10340770(const char* obj) {
    return *(const float*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w41_exact.cpp (0x1033FBB0) ---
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

// --- repacked from src/auto/engine/w27_a.c (0x1033FBC0) ---
/* Engine.dll Shard A1 Wave 27a — 9x 50B reg clones + 3x 41B float init + 81B + 58B + 40B (752B) */

extern void __stdcall func_103385F0(void *obj, short idx, const char *name, void *f0, void *f4, void *f8, void *fc, void *f10, void *f18);
/* 9x 50B clone externs */
extern const char D_1074869C[];
extern void func_103392A0(void);
extern void func_103392F0(void);
extern void func_10339520(void);
extern void func_10339530(void);
extern void func_10339540(void);
extern void func_1033A750(void);
extern const char D_107486B0[];
extern void func_1033A8D0(void);
extern void func_1033A8E0(void);
extern void func_1033A900(void);
extern void func_1033A920(void);
extern void func_1033A940(void);
extern void func_1033A960(void);
extern const char D_10749470[];
extern void func_1033EB70(void);
extern void func_1033EB80(void);
extern void func_1033EE10(void);
extern void func_1033EE70(void);
extern void func_1033EF80(void);
extern void func_1033F0F0(void);
extern const char D_10749478[];
extern void func_1033F3A0(void);
extern void func_1033F3B0(void);
extern void func_1033F740(void);
extern void func_1033F770(void);
extern void func_1033F9D0(void);
extern void func_1033FA70(void);
extern const char D_10749484[];
extern void func_1033FC50(void);
extern void func_1033FC60(void);
extern void func_1033FD80(void);
extern void func_1033FDA0(void);
extern void func_1033FE00(void);
extern void func_1033FEB0(void);
extern const char D_1074949C[];
extern void func_103401A0(void);
extern void func_103401C0(void);
extern void func_10340500(void);
extern void func_10340550(void);
extern short __stdcall func_10340580(int a0, int a1, int a2, int a3);
extern void func_103405D0(void);
extern const char D_10749584[];
extern void func_103407C0(void);
extern void func_103407D0(void);
extern void func_10340950(void);
extern void func_10340980(void);
extern void func_10340A30(void);
extern void func_10340AE0(void);
extern const char D_10749594[];
extern void func_10350EB0(void);
extern void func_10350EC0(void);
extern void func_103510F0(void);
extern void func_10351110(void);
extern void func_10351190(void);
extern void func_10351290(void);
extern const char D_107495E8[];
extern void func_10356A90(void);
extern void func_10356AB0(void);
extern void func_10356CD0(void);
extern void func_10356D00(void);
extern void func_10356E70(void);
extern void func_10356E20(void);
/* 3x 41B globals */
extern float D_10944B5C, D_10944B60, D_10944B64, D_10944B68;
extern float D_10944B6C, D_10944B70, D_10944B74, D_10944B78;
extern float D_10944B4C, D_10944B50, D_10944B54, D_10944B58;
/* 58B externs */
extern int __stdcall func_1031F4E0(int a);
extern int D_106848EC;
extern void __stdcall func_10323290(void *a, int b);
extern void * __stdcall func_1031F5D0(int a);
extern void __stdcall func_1031EDF0(void *a, int b, int c);
/* 40B externs */
extern int D_10749494;
extern const char D_107494F8[];
extern void __cdecl func_10383410(int a0, const char *a1);
/* 81B externs */
extern void * __stdcall func_10320800(void *a);
extern void __stdcall func_1031E640(void *a, int b, int c);
extern void __stdcall func_10321500(int a, void *out);
extern void * __stdcall func_103207F0(void *a);
extern void __cdecl func_1031EF30(void *a, int x, int y, int z);
/* ---- 9x 50B registration clones ---- */
void __stdcall func_103390B0(void *obj) {
    func_103385F0(obj, 8, D_1074869C, (void *)func_103392A0, (void *)func_103392F0, (void *)func_10339520, (void *)func_10339530, (void *)func_10339540, (void *)func_1033A750);
}
void __stdcall func_1033A860(void *obj) {
    func_103385F0(obj, 0, D_107486B0, (void *)func_1033A8D0, (void *)func_1033A8E0, (void *)func_1033A900, (void *)func_1033A920, (void *)func_1033A940, (void *)func_1033A960);
}
void __stdcall func_1033EA40(void *obj) {
    func_103385F0(obj, 2, D_10749470, (void *)func_1033EB70, (void *)func_1033EB80, (void *)func_1033EE10, (void *)func_1033EE70, (void *)func_1033EF80, (void *)func_1033F0F0);
}
void __stdcall func_1033F260(void *obj) {
    func_103385F0(obj, 4, D_10749478, (void *)func_1033F3A0, (void *)func_1033F3B0, (void *)func_1033F740, (void *)func_1033F770, (void *)func_1033F9D0, (void *)func_1033FA70);
}
void __stdcall func_1033FBC0(void *obj) {
    func_103385F0(obj, 1, D_10749484, (void *)func_1033FC50, (void *)func_1033FC60, (void *)func_1033FD80, (void *)func_1033FDA0, (void *)func_1033FE00, (void *)func_1033FEB0);
}
void __stdcall func_1033FFF0(void *obj) {
    func_103385F0(obj, 6, D_1074949C, (void *)func_103401A0, (void *)func_103401C0, (void *)func_10340500, (void *)func_10340550, (void *)func_10340580, (void *)func_103405D0);
}
void __stdcall func_103406C0(void *obj) {
    func_103385F0(obj, 5, D_10749584, (void *)func_103407C0, (void *)func_103407D0, (void *)func_10340950, (void *)func_10340980, (void *)func_10340A30, (void *)func_10340AE0);
}
void __stdcall func_10350E40(void *obj) {
    func_103385F0(obj, 3, D_10749594, (void *)func_10350EB0, (void *)func_10350EC0, (void *)func_103510F0, (void *)func_10351110, (void *)func_10351190, (void *)func_10351290);
}
void __stdcall func_10356780(void *obj) {
    func_103385F0(obj, 7, D_107495E8, (void *)func_10356A90, (void *)func_10356AB0, (void *)func_10356CD0, (void *)func_10356D00, (void *)func_10356E70, (void *)func_10356E20);
}
/* ---- 3x 41B float init ---- */
void __cdecl func_10353EC0(void) {
    D_10944B5C = -1.0f;
    D_10944B60 = -1.0f;
    D_10944B64 = -1.0f;
    D_10944B68 = -1.0f;
}
void __cdecl func_10353F00(void) {
    D_10944B6C = 1.0f;
    D_10944B70 = 1.0f;
    D_10944B74 = 1.0f;
    D_10944B78 = 1.0f;
}
void __cdecl func_10353F40(void) {
    D_10944B4C = 0.0f;
    D_10944B50 = 0.0f;
    D_10944B54 = 0.0f;
    D_10944B58 = 0.0f;
}
/* ---- 58B _func_10323390@4 ---- */
typedef struct W27Obj23 {
    int f0;
    char pad4[0x50];
    int f54;
    int f58;
}
W27Obj23;
int __stdcall func_10323390(W27Obj23 *obj)
{
    int r = func_1031F4E0(obj->f0);
    if (r != D_106848EC) {
        func_10323290(obj, r);
        func_1031EDF0(func_1031F5D0(r), obj->f54, obj->f58);
    }
    return r;
}
/* ---- 40B _func_10340580@16 ---- */
short __stdcall func_10340580(int a0, int a1, int a2, int a3)
{
    if (D_10749494 != 0) {
        func_10383410(0, D_107494F8);
    }
    D_10749494 = 0;
    return 0;
}
/* ---- 81B _func_10320850@12 ---- */
void __stdcall func_10320850(void *obj, int a1, int a2)
{
    int buf[16];
    void *sub = func_10320800(obj);
    func_1031E640(obj, a1, a2);
    func_10321500(a1, buf);
    func_1031EF30(func_103207F0(sub), buf[0], buf[1], buf[2]);
}

// --- repacked from src/auto/engine/w16_d.c (0x1033FD80) ---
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

// --- repacked from src/auto/engine/w78_40110.cpp (0x10340110) ---
struct Vec3 {
    float x, y, z;
};
struct Box40110 {
    char pad0[0x10];
    Vec3 center;
    Vec3 extent;
};
extern "C" void __stdcall func_10340110(const Box40110* b, Vec3* outMin, Vec3* outMax) {
    outMax->x = b->center.x + b->extent.x;
    outMax->y = b->center.y + b->extent.y;
    outMax->z = b->center.z + b->extent.z;
    outMin->x = b->center.x - b->extent.x;
    outMin->y = b->center.y - b->extent.y;
    outMin->z = b->center.z - b->extent.z;
}

// --- repacked from src/auto/engine/w85_0500c.cpp (0x10340500) ---
struct Obj0500 { char pad[0x10]; int a[3]; float b[3]; };
extern "C" void __stdcall func_10340500(Obj0500* o, int* out_a, float* out_len) {
    out_a[0] = o->a[0];
    out_a[1] = o->a[1];
    out_a[2] = o->a[2];
    float y = o->b[1];
    float x = o->b[0];
    float z = o->b[2];
    float len = (float)sqrt(z * z + (x * x + y * y));
    *out_len = len;
}

// --- repacked from src/auto/engine/w30_e.cpp (0x10340950) ---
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
