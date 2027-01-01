// --- repacked from src/auto/engine/w9_103569D0.c (0x103569D0) ---
struct Data1C {
    int d[7];
};
struct Obj40 {
    char pad[0x10];
    struct Data1C data;
    int f2c;
    float f30;
    int f34;
    char pad2[8];
};
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_103567C0(int d0, int d4, int *p34, float *p30);
struct Obj40 *__stdcall func_103569D0(int a, struct Data1C *d, int c) {
    struct Obj40 *o = (struct Obj40 *)D_1075775C(0x40, 0x10);
    func_103387C0(o, a, 7);
    o->data = *d;
    o->f2c = c;
    func_103567C0(o->data.d[0], o->data.d[4], &o->f34, &o->f30);
    o->f30 += *(float *)&c;
    return o;
}

// --- repacked from src/auto/engine/w3_func_10356D30.c (0x10356D30) ---
int __cdecl func_10356D30(void) {
    return 7;
}

// --- repacked from src/auto/engine/w3_func_10356D60.c (0x10356D60) ---
char* __stdcall func_10356D60(char* obj) {
    return obj + 0x10;
}

// --- repacked from src/auto/engine/w3_func_10356E10.c (0x10356E10) ---
int __stdcall func_10356E10(const char* obj) {
    return *(const int*)(obj + 0x24);
}

// --- repacked from src/auto/engine/w24_a.c (0x10356A30) ---
/* Engine.dll Shard A1 Wave 24 — clean 60-70B 1-3 reloc zero-x87 non-SEH C helpers */

extern void __cdecl func_10360530(void *p);
extern void (__stdcall *D_107577FC)(void *pool, int a, int b, int c);
extern void *(__stdcall *D_10757808)(void *pool);
extern void __cdecl func_10359EA0(void *node, void *arg);
extern void * __cdecl func_10383D00(void *list);
extern void * __cdecl func_10383D60(void *list, void *node);
extern void __cdecl func_10365050(void *item, void *arg);
extern void __cdecl func_103603F0(void *arr);
extern void * __cdecl func_10360610(unsigned int n);
extern void * __stdcall func_10338D70(void *p);
extern int (__stdcall * __stdcall func_10338900(void *flags))(void *, int, int, void *);
extern void __stdcall func_10338890(void *p);
extern void (__stdcall *D_107577F0)(void *pool, void *item);
extern void __stdcall func_1033C130(void *p);
extern int __cdecl func_1035FA00(void *out, int a2, int a1);
extern int __stdcall func_103569D0(void *a0, void *out, int a3);
extern unsigned char __stdcall func_1033D9A0(int handle);
/* 70B (1r) _func_1035FDC0 */
typedef struct W24Arr5F {
    unsigned int *buf;
}
W24Arr5F;
void __cdecl func_1035FDC0(W24Arr5F *arr, unsigned int val)
{
    if (val != 0) {
        unsigned int *buf = arr->buf;
        unsigned int *cnt;
        if (buf == 0 || *(cnt = &buf[buf[0] + 1]) == 0) {
            func_10360530(arr);
            buf = arr->buf;
            cnt = &buf[buf[0] + 1];
        }
        buf[*cnt] = val;
        (*cnt)++;
        buf[*cnt] = 0;
    }
}
/* 67B (3r) _func_10359F00@4 */
typedef struct W24Pool9F {
    char pad0[0x24];
    void *pool;
}
W24Pool9F;
typedef struct W24Owner9F {
    W24Pool9F *sub;
} W24Owner9F;
typedef struct W24Obj9F {
    W24Owner9F *owner;
    char pad4[0x10];
    void *node;
} W24Obj9F;
int __stdcall func_10359F00(W24Obj9F *obj)
{
    W24Pool9F *sub = obj->owner->sub;
    void *node;
    if (sub->pool == 0) {
        D_107577FC(&sub->pool, 100, 60, 16);
    }
    node = D_10757808(&sub->pool);
    obj->node = node;
    if (node != 0) {
        func_10359EA0(node, obj);
    }
    return 1;
}
/* 66B (2r) _func_10322600@12 */
typedef struct W24ListNode {
    char pad0[0x14];
    void *data;
}
W24ListNode;
void __stdcall func_10322600(char *obj, void (__stdcall *cb)(void *, void *), void *arg)
{
    char *list = obj + 0x1fc;
    W24ListNode *n = (W24ListNode *)func_10383D00(list);
    while (n != 0) {
        void *d = n->data;
        n = (W24ListNode *)func_10383D60(list, n);
        cb(d, arg);
    }
}
/* 64B (2r) _func_1031E460 */
void __stdcall func_1031E460(char *obj, void (__stdcall *cb)(void *, void *), void *arg)
{
    char *list = obj + 0x34;
    W24ListNode *n = (W24ListNode *)func_10383D00(list);
    while (n != 0) {
        cb(n->data, arg);
        n = (W24ListNode *)func_10383D60(list, n);
    }
}
/* 64B (2r) _func_10360450 */
void __cdecl func_10360450(W24Arr5F *arr, void *arg)
{
    unsigned int *buf = arr->buf;
    if (buf != 0) {
        unsigned int *p = buf + 1;
        while (*p != 0) {
            func_10365050((void *)*p, arg);
            p++;
        }
    }
    func_103603F0(arr);
}
/* 63B (1r) _func_1035FFF0 */
void __cdecl func_1035FFF0(unsigned int *src, int extra)
{
    unsigned int cap, used, i;
    unsigned int *dst;
    if (extra < 0) {
        extra = 0;
    }
    cap = src[0];
    used = src[cap + 1];
    if (used != 0) {
        used = used - 1;
    } else {
        used = cap;
    }
    dst = (unsigned int *)func_10360610(used + (unsigned int)extra);
    dst[dst[0] + 1] = used + 1;
    for (i = 0; i < used + 1; i++) {
        dst[i + 1] = src[i + 1];
    }
}
/* 63B (2r) _func_1033BE90@16 */
int __stdcall func_1033BE90(void *a, int b, int c, void **out)
{
    int (__stdcall *fn)(void *, int, int, void *);
    *out = a;
    fn = func_10338900(func_10338D70(a));
    if (fn != 0 && fn(a, b, c, out) != 0) {
        return 1;
    }
    return 0;
}
/* 62B (1r) _func_10338B10@4 */
typedef struct W24Init38B {
    int f0, f4, f8, fc;
    int f10, f14, f18, f1c;
    unsigned short f20, f22;
    int f24, f28, f2c;
    int f30, f34, f38, f3c;
    char f40[0x34];
    int f74;
}
W24Init38B;
void __stdcall func_10338B10(W24Init38B *p)
{
    p->f30 = 0;
    p->f34 = 0;
    p->f24 = 0;
    p->f28 = 0;
    p->fc = 0;
    p->f1c = -1;
    p->f74 = 0;
    p->f10 = 0;
    p->f14 = 0;
    p->f2c = 0;
    p->f20 = 0;
    p->f38 = 0;
    p->f3c = 0;
    func_1033C130(p->f40);
}
/* 62B (2r) _func_10356A30@16 */
int __stdcall func_10356A30(void *a0, int a1, int a2, int a3)
{
    char buf[0x1c];
    int r = func_1035FA00(buf, a2, a1);
    if (r == 0) {
        return 0;
    }
    return func_103569D0(a0, buf, a3);
}
/* 60B (1r) _func_1033CB40@4 */
typedef struct W24CB40 {
    char pad0[0xc];
    void *owner;
    char pad10[0xc];
    int handle;
}
W24CB40;
int __stdcall func_1033CB40(W24CB40 *p)
{
    if (p->owner == 0) {
        return 0;
    }
    if (!func_1033D9A0(p->handle)) {
        return 0;
    }
    p->owner = 0;
    p->handle = -1;
    return 1;
}

// --- repacked from src/auto/engine/w26_d.c (0x10356A70) ---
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

// --- repacked from src/auto/engine/w16_d.c (0x10356CD0) ---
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

// --- repacked from src/auto/engine/w89_6d00.cpp (0x10356D00) ---
extern "C" float __stdcall func_103579C0(void* a, void* b, void* c);
extern "C" void __stdcall func_10356D00(void* a, void* b, void* c) {
    func_103579C0(a, b, c);
}

// --- repacked from src/auto/engine/w24_b.c (0x10356D70) ---
/* Engine.dll Shard A1 Wave 24b — clean 48-59B 1-3 reloc zero-x87 non-SEH C helpers */

extern void __stdcall func_10325DF0(int a0, int a1, int a2, char buf[0x4c]);
extern void __stdcall func_103262C0(int a0, int a1, int a2, char buf[0x4c]);
extern void * __cdecl func_10317C10(void *a0, void *a1, void *a2);
extern void __stdcall func_10320E10(void *a0, void *a1, int a2, int a3);
extern void __stdcall func_10320E00(void *a0, void *a1, int a2, int a3);
extern void *(__stdcall *D_107577EC)(void *pool);
extern short __stdcall func_10338B50(void *p);
extern void * __stdcall func_10338700(void *a0, int a1, int a2);
extern void *D_10748618;
extern void __cdecl func_10383410(int a0, void *a1);
extern void __stdcall func_10322590(void *data);
extern void * __cdecl func_1035FC10(void *a0, int a1, int a2);
extern void __stdcall func_1031EE10(void *a0, int flag, int a2, int a3, int a4);
extern int D_10944B98;
extern void __cdecl func_10365050(void *buf, int bytes);
/* 59B (2r) _func_10326790@88 */
typedef struct W24Big76 {
    unsigned int w[19];
}
W24Big76;
void __stdcall func_10326790(int a0, int a1, int a2, W24Big76 s)
{
    void (__stdcall *fn)(int, int, int, W24Big76);
    if (s.w[0] == 2) {
        fn = (void (__stdcall *)(int, int, int, W24Big76))func_10325DF0;
    } else {
        fn = (void (__stdcall *)(int, int, int, W24Big76))func_103262C0;
    }
    fn(a0, a1, a2, s);
}
/* 58B (1r) _func_10317C50 */
typedef struct W24Pair {
    int f0;
    int f4;
    int f8;
}
W24Pair;
void * __cdecl func_10317C50(void *ctx, void *a, void *b, int key)
{
    W24Pair *p = (W24Pair *)func_10317C10(ctx, a, b);
    if (p == 0 && a == b) {
        return 0;
    }
    if (p->f4 == key) {
        return (void *)p->f8;
    }
    return (void *)p->f4;
}
/* 57B (2r) _func_1031EB20@12 */
typedef struct W24EB {
    char pad0[0x54];
    void *p54;
    void *p58;
    char pad5c[0x60];
    char a_bc[0x30];
    char a_ec[0x10];
    char a_fc[0x30];
    char a_12c[0x10];
}
W24EB;
void __stdcall func_1031EB20(W24EB *obj, int sel, int arg)
{
    if (sel == 0) {
        func_10320E10(obj->p54, obj->a_ec, 0, arg);
    } else {
        func_10320E10(obj->p58, obj->a_12c, 0, arg);
    }
}
/* 57B (2r) _func_1031EBD0@12 */
void __stdcall func_1031EBD0(W24EB *obj, int sel, int arg)
{
    if (sel == 0) {
        func_10320E00(obj->p54, obj->a_bc, 0, arg);
    } else {
        func_10320E00(obj->p58, obj->a_fc, 0, arg);
    }
}
/* 54B (1r) _func_1031E4A0@4 */
typedef struct W24NodeE4 {
    void *owner;
    int f4;
    char pad8[0x4c];
    int f54, f58, f5c, f60, f64;
}
W24NodeE4;
W24NodeE4 * __stdcall func_1031E4A0(char *obj)
{
    W24NodeE4 *n = (W24NodeE4 *)D_107577EC(obj + 0xfc);
    if (n == 0) {
        return 0;
    }
    n->owner = obj;
    n->f58 = 0;
    n->f54 = 0;
    n->f60 = 0;
    n->f64 = 0;
    n->f5c = 0;
    n->f4 = 0;
    return n;
}
/* 54B (3r) _func_1033BBF0@4 */
typedef struct W24FnHolder {
    int f0;
    void (__stdcall *fn)(void *);
}
W24FnHolder;
typedef struct W24Obj3B {
    void **sub;
    void *p4;
} W24Obj3B;
void __stdcall func_1033BBF0(W24Obj3B *obj)
{
    short s1 = func_10338B50(obj->p4);
    short s2 = func_10338B50(obj->sub);
    W24FnHolder *h = (W24FnHolder *)func_10338700(*obj->sub, (int)s1, (int)s2);
    /* Wait: check order! arg to second 38B50 is obj->sub, result goes to 38700's 2nd arg */
    if (h->fn != 0) {
        h->fn(obj);
    }
}
/* 52B (2r) _func_103388B0@4 */
typedef struct W24Entry88 {
    void (__stdcall *fn)(void *);
    char pad4[0x24];
}
W24Entry88;
typedef struct W24Owner88 {
    char pad0[0x18];
    W24Entry88 *tbl;
} W24Owner88;
typedef struct W24Obj88 {
    unsigned int flags;
    char pad4[8];
    W24Owner88 *owner;
} W24Obj88;
void __stdcall func_103388B0(W24Obj88 *obj)
{
    if ((obj->flags & 0xffffff00) != 0) {
        func_10383410(0, D_10748618);
    }
    obj->owner->tbl[obj->flags & 0xff].fn(obj);
}
/* 51B (3r) _func_1031DBB0@4 */
typedef struct W24ListNodeB {
    char pad0[0x14];
    void *data;
}
W24ListNodeB;
void __stdcall func_1031DBB0(void *list)
{
    W24ListNodeB *n = (W24ListNodeB *)func_10383D00(list);
    while (n != 0) {
        func_10322590(n->data);
        n = (W24ListNodeB *)func_10383D60(list, n);
    }
}
/* 49B (1r) _func_10356D70 */
typedef struct W24Vec3 {
    int x, y, z;
}
W24Vec3;
void __stdcall func_10356D70(char *obj, int a1, int a2, W24Vec3 *out)
{
    W24Vec3 *r = (W24Vec3 *)func_1035FC10(obj + 0x10, a1, a2);
    *out = *r;
}
/* 49B (2r) _func_1031EEF0@16 */
void __stdcall func_1031EEF0(void *a0, int a1, int a2, int a3)
{
    func_1031EE10(a0, 0, a1, a2, a3);
    func_1031EE10(a0, 1, a1, a2, a3);
}
/* 48B (2r) _func_10360490 */
void __cdecl func_10360490(unsigned int **arr)
{
    unsigned int *buf = *arr;
    if (buf != 0) {
        int bytes = (int)(buf[0] * 4 + 8);
        if (bytes > D_10944B98) {
            func_10365050(buf, bytes);
            *arr = 0;
        }
    }
}

// --- repacked from src/auto/engine/w26_c.c (0x10356E30) ---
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

// --- repacked from src/auto/engine/w30_e.cpp (0x10357720) ---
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
