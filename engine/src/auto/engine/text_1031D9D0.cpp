// --- repacked from src/auto/engine/w4_func_1031DA20.c (0x1031DA20) ---
void __stdcall func_1031DA20(char* obj, int v) {
    *(int*)(obj + 0x190) = v;
}

// --- repacked from src/auto/engine/w3_func_1031DA40.c (0x1031DA40) ---
void __stdcall func_1031DA40(char* obj, float v) {
    *(float*)(obj + 0x194) = v;
}

// --- repacked from src/auto/engine/w3_func_1031DA60.c (0x1031DA60) ---
void __stdcall func_1031DA60(char* obj, float v) {
    *(float*)(obj + 0x198) = v;
}

// --- repacked from src/auto/engine/w3_func_1031DA80.c (0x1031DA80) ---
void __stdcall func_1031DA80(char* obj, float v) {
    *(float*)(obj + 0x19c) = v;
}

// --- repacked from src/auto/engine/w3_func_1031DAA0.c (0x1031DAA0) ---
void __stdcall func_1031DAA0(char* obj, float v) {
    *(float*)(obj + 0x1a0) = v;
}

// --- repacked from src/auto/engine/w4_func_1031DB70.c (0x1031DB70) ---
void __stdcall func_1031DB70(char* obj, int v) {
    *(int*)(obj + 0x1c8) = v;
}

// --- repacked from src/auto/engine/w4_func_1031DC30.c (0x1031DC30) ---
void __stdcall func_1031DC30(char* obj, int v) {
    *(int*)(obj + 0x1e8) = v;
}

// --- repacked from src/auto/engine/w3_func_1031DC70.c (0x1031DC70) ---
void __stdcall func_1031DC70(char* obj, int a, int b) {
    *(int*)(obj + 0x228) = a;
    *(int*)(obj + 0x230) = b;
}

// --- repacked from src/auto/engine/w4_func_1031DC90.c (0x1031DC90) ---
void __stdcall func_1031DC90(char* obj, int v) {
    *(int*)(obj + 0x22c) = v;
}

// --- repacked from src/auto/engine/w16_d.c (0x1031DB90) ---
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

// --- repacked from src/auto/engine/w24_b.c (0x1031DBB0) ---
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
extern void * __cdecl func_10383D00(void *list);
extern void __stdcall func_10322590(void *data);
extern void * __cdecl func_10383D60(void *list, void *node);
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

// --- repacked from src/auto/engine/w39_exact.cpp (0x1031DC50) ---
extern "C" {
struct W39_Blk1C {
    int d[7];
};

struct W39_Hold1C {
    char pad[0x1ac];
    W39_Blk1C b;
};

void __stdcall func_1031DC50(W39_Hold1C *h, const W39_Blk1C *src)
{
    h->b = *src;
}

struct W39_Blk40 {
    int d[16];
};

struct W39_Hold40 {
    char pad[0xf0];
    W39_Blk40 b;
};

void __stdcall func_10321120(W39_Hold40 *h, W39_Blk40 *dst)
{
    *dst = h->b;
}
}

// --- repacked from src/auto/engine/w24_a.c (0x1031E460) ---
/* Engine.dll Shard A1 Wave 24 — clean 60-70B 1-3 reloc zero-x87 non-SEH C helpers */

extern void __cdecl func_10360530(void *p);
extern void (__stdcall *D_107577FC)(void *pool, int a, int b, int c);
extern void *(__stdcall *D_10757808)(void *pool);
extern void __cdecl func_10359EA0(void *node, void *arg);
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

// --- repacked from src/auto/engine/w22_a.c (0x1031E890) ---
/* Engine.dll Shard A1 Wave 22 — clean 71-79B 1-3 reloc Karma/Engine C helpers */

extern void __stdcall func_1031EF60(int a0, int flag, int a1, int a2, int a3, int a4, int a5, int a6);
extern int __cdecl func_1035F260(void *a, void *b, void *out);
extern int __stdcall func_1031E9E0(void *p);
extern void __stdcall func_1031E970(void *p);
extern void (__stdcall *D_107577F0)(void *a, void *b);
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
