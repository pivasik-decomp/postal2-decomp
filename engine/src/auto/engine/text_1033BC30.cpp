// --- repacked from src/auto/engine/w4_func_1033BED0.c (0x1033BED0) ---
void __stdcall func_1033BED0(char* obj, int v) {
    *(int*)(obj + 0x40) = v;
}

// --- repacked from src/auto/engine/w3_func_1033BEE0.c (0x1033BEE0) ---
int __stdcall func_1033BEE0(const char* obj) {
    return *(const int*)(obj + 0x40);
}

// --- repacked from src/auto/engine/w10_1033C2E0.c (0x1033C2E0) ---
extern void *(__stdcall *D_107577EC)(char *p);
extern void __stdcall func_1033C130(void *p);
void *__stdcall func_1033C2E0(char *p) {
    void *o = D_107577EC(p + 0x60);
    func_1033C130(o);
    return o;
}

// --- repacked from src/auto/engine/w3_func_1033C340.c (0x1033C340) ---
int __stdcall func_1033C340(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1033C3F0.c (0x1033C3F0) ---
int __stdcall func_1033C3F0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w4_func_1033C400.c (0x1033C400) ---
void __stdcall func_1033C400(char* obj, int v) {
    *(int*)(obj + 0x4) = v;
}

// --- repacked from src/auto/engine/w4_func_1033C750.c (0x1033C750) ---
void __stdcall func_1033C750(char* obj, int v) {
    *(int*)(obj + 0xc8) = v;
}

// --- repacked from src/auto/engine/w68_bd40.cpp (0x1033BD40) ---
struct MatBD {
    int m[16];
};
struct ObjBD {
    char pad[0x10];
    int f10;
    int f14;
};
struct PairBD {
    ObjBD* a;
    ObjBD* b;
};
extern "C" {
void* __stdcall func_10338CB0(ObjBD* o);
void __stdcall func_10385AC0(MatBD* out, float eps, int scale, int f10, int f14, void* saved);
void __stdcall func_10338CC0(ObjBD* o, void* m);
int __stdcall func_1033BC30(PairBD* p, int arg);
int __stdcall func_1033BD40(PairBD* p, int arg, int scale) {
    MatBD m1, m2;
    ObjBD* a = p->a;
    ObjBD* b = p->b;
    void* sa = func_10338CB0(a);
    void* sb = func_10338CB0(b);
    func_10385AC0(&m1, 1.0e-4f, scale, a->f10, a->f14, sa);
    func_10385AC0(&m2, 1.0e-4f, scale, b->f10, b->f14, sb);
    func_10338CC0(a, &m1);
    func_10338CC0(b, &m2);
    int res = func_1033BC30(p, arg);
    func_10338CC0(a, sa);
    func_10338CC0(b, sb);
    return res;
}
}

// --- repacked from src/auto/engine/w32_b.cpp (0x1033BE00) ---
extern "C" {
    struct Entry8700 {
        int pad[3];
        void (__stdcall *fn)(void *pair, float f, void *out);
    };
    Entry8700 * __stdcall func_10338700(void *ctx, int t0, int t1);
    int __cdecl func_10359240(void *a, int b, int c, float d, float e);
    int __cdecl func_1033AFE0(void *s, unsigned int i, unsigned int j);
}
struct Arr1AA70 {
    int *data;
    int count;
};
static void __forceinline mru_push(Arr1AA70 *a, int val)
{
    for (int i = 0; i < a->count; i++) {
        if (a->data[i] == val) return;
    }
    for (int j = a->count - 2; j >= 0; j--) {
        a->data[j + 1] = a->data[j];
    }
    a->data[0] = val;
}
extern "C" void __stdcall func_1031AA70(Arr1AA70 *a, const int *vals)
{
    mru_push(a, vals[0]);
    mru_push(a, vals[1]);
    mru_push(a, vals[2]);
}
struct SubType { int type; };
struct SubObj {
    void *ctx;
    char pad0[0x0c];
    int f10;
    int f14;
    char pad1[0x28];
    SubType *sub;
};
struct ObjPair { SubObj *a; SubObj *b; };
struct OutBE00 { int pad; float val; };
extern "C" bool __stdcall func_1033BE00(ObjPair *p, float f, OutBE00 *out)
{
    Entry8700 *e = func_10338700(p->a->ctx, p->a->sub->type & 0xff, p->b->sub->type & 0xff);
    if (e->fn && p->a->f10 && p->b->f10 && p->a->f14 && p->b->f14) {
        e->fn(p, f, out);
    } else {
        out->val = f;
    }
    return e->fn != 0;
}
extern "C" int __cdecl func_10359580(int *pcount, float *arr, int b, int c, float d, float e)
{
    int n = *pcount;
    if (n > 0 && func_10359240(arr + n * 3 - 3, b, c, d, e))
        return 0;
    if (n > 1 && func_10359240(arr, b, c, d, e))
        return 1;
    arr[n * 3 + b] = d;
    arr[n * 3 + c] = e;
    (*pcount)++;
    return 0;
}
extern "C" int __cdecl func_1032B6C0(int *a, int *b, int *c, int *d, int shift, int n)
{
    int mask = 0x7fffffff >> (30 - shift);
    for (int i = 0; i < n; i++) {
        int v;
        if (a[i] == 0) {
            v = ~d[i];
        } else {
            mask &= d[i];
            if (!mask) break;
            int bi = b[i];
            int ci = c[i];
            v = (ci & bi) | (~ci & ~bi);
        }
        mask &= v;
        if (!mask) break;
    }
    return mask;
}
struct S_3B860 {
    int pad0;
    int *mat;
    int pad1;
    unsigned int n;
    char pad2[0x28];
    int *info;
};
extern "C" int __cdecl func_1033B860(S_3B860 *s)
{
    s->info[1] = 0;
    for (unsigned int i = 0; i < s->n; i++) {
        for (unsigned int j = 0; j < s->n; j++) {
            if (s->mat[i * s->n + j] != 0) {
                if (!func_1033AFE0(s, i, j))
                    return 0;
            }
        }
    }
    return 1;
}

// --- repacked from src/auto/engine/w24_a.c (0x1033BE90) ---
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

// --- repacked from src/auto/engine/w74_c170.cpp (0x1033C170) ---
struct EntryC170 { int pad[2]; void (__stdcall *fn)(void*, float*, int); int pad2[7]; };
struct TableC170 { int pad[6]; EntryC170* entries; };
struct SubC170 { int flags; int pad[2]; TableC170* tbl; };
struct ObjC170 { SubC170* sub; float* mat; };
extern "C" void __stdcall func_1033C170(ObjC170* o, float* out, int arg) {
    float v[3];
    o->sub->tbl->entries[o->sub->flags & 0xff].fn(o->sub, v, arg);
    float* m = o->mat;
    out[0] = v[0] * m[0] + v[1] * m[4] + v[2] * m[8]  + m[12];
    out[1] = v[0] * m[1] + v[1] * m[5] + v[2] * m[9]  + m[13];
    out[2] = v[0] * m[2] + v[1] * m[6] + v[2] * m[10] + m[14];
}

// --- repacked from src/auto/engine/w16_a.c (0x1033C350) ---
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

// --- repacked from src/auto/engine/w17_a.c (0x1033C4C0) ---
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

// --- repacked from src/auto/engine/w27_d.c (0x1033C4D0) ---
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
extern int __stdcall func_1031E9E0(void *p);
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

// --- repacked from src/auto/engine/w40_exact.cpp (0x1033C530) ---
struct W40_Obj {
    void fn_c530();
    void fn_cbe0();
    void fn_cbf0();
};
struct W40_Ctor10 {
    unsigned char f0;
    int f4;
    int f8;
    int fc;
    W40_Ctor10();
};
W40_Ctor10::W40_Ctor10()
{
    unsigned char b;
    f0 = b;
    f4 = 0;
    f8 = 0;
    fc = 0;
}
extern "C" {
static unsigned char g_10317050;
static int g_10317060;
static unsigned char g_10317070;
static int g_10317080;

void func_10317050(unsigned char v) { g_10317050 = v; }
void func_10317060(int v) { g_10317060 = v; }
void func_10317070(unsigned char v) { g_10317070 = v; }
void func_10317080(int v) { g_10317080 = v; }

void __stdcall func_1033C530(W40_Obj *o) { o->fn_c530(); }
void __stdcall func_1033CBE0(W40_Obj *o) { o->fn_cbe0(); }
void __stdcall func_1033CBF0(W40_Obj *o) { o->fn_cbf0(); }
}

// --- repacked from src/auto/engine/w28_c.cpp (0x1033C650) ---
extern "C" {
    void __stdcall func_10356720(void *a);
    void __stdcall func_103562D0(void *a);
    void __stdcall func_10353E60(void *a);
    void __stdcall func_10353150(void *a);
    void __stdcall func_10352CF0(void *a);

    void __stdcall func_10350E00(void *a)
    {
        func_10356720(a);
        func_103562D0(a);
        func_10353E60(a);
        func_10353150(a);
        func_10352CF0(a);
    }

    extern int D_107486AC, D_107487CC;
    extern int D_10749490, D_107494B0;
    extern int D_10749498, D_10749540;
    extern int D_10749590, D_107495A0;
    void __cdecl func_10383410(int z, void *p);

    void __stdcall func_1033A960(int a, int b, int c)
    {
        if (D_107486AC)
            func_10383410(0, &D_107487CC);
        D_107486AC = 0;
    }

    void __stdcall func_10340550(int a, int b, int c)
    {
        if (D_10749490)
            func_10383410(0, &D_107494B0);
        D_10749490 = 0;
    }

    void __stdcall func_103405D0(int a, int b, int c)
    {
        if (D_10749498)
            func_10383410(0, &D_10749540);
        D_10749498 = 0;
    }

    void __stdcall func_10351290(int a, int b, int c)
    {
        if (D_10749590)
            func_10383410(0, &D_107495A0);
        D_10749590 = 0;
    }

    void __stdcall func_10340AF0(void *a);
    void __stdcall func_1033F260(void *a);
    void __stdcall func_1033FFF0(void *a);
    void __stdcall func_103406C0(void *a);

    void __stdcall func_10340600(void *a)
    {
        func_10340AF0(a);
        func_1033F260(a);
        func_1033FFF0(a);
        func_103406C0(a);
    }

    void __stdcall func_103384B0(int a, int b);

    void __stdcall func_103387A0(int *p)
    {
        if (p)
            func_103384B0(p[3], p[0] & 0xff);
    }

    extern int D_10944AF4;
    extern int D_10944AFC;
    extern int D_10944B04[];
    extern int D_10944B00[];

    void __cdecl func_10325010(void)
    {
        D_10944B04[D_10944AF4++] = D_10944AFC;
    }

    void __cdecl func_10325030(void)
    {
        D_10944AFC = D_10944B00[D_10944AF4];
        D_10944AF4--;
    }

    void __cdecl func_103D6770(void *p);
}
struct W28Inner {
    bool method_1033DD40(int a, int b, int c);
    bool method_1033DCD0(int a, int b);
};
struct W28Obj {
    int f0;
    int f4;
    int f8;
    W28Inner *inner;
    int f10;
    int f14;
    int f18;
    int f1c;
    void method_1033E820(int p1, int p2, int p3, int p4);
};
struct W28Dtor {
    void method_1033D660();
};
extern "C" {
    void __stdcall func_1033C650(W28Obj *a, W28Obj *b, int c, int d, int e)
    {
        a->method_1033E820(b->f1c, c, d, e);
    }

    int __stdcall func_1033CB80(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DD40(a->f1c, b->f1c, 1);
    }

    int __stdcall func_1033CBA0(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DD40(a->f1c, b->f1c, 0);
    }

    int __stdcall func_1033CBC0(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DCD0(a->f1c, b->f1c);
    }

    void *__fastcall func_1033D610(W28Dtor *self, int dummy, unsigned int flags)
    {
        self->method_1033D660();
        if (flags & 1)
            func_103D6770(self);
        return self;
    }
}

// --- repacked from src/auto/engine/w28_g.cpp (0x1033C680) ---
extern "C" {
    int __stdcall func_1031E9E0(int *p);
    void __stdcall func_1031F460(int *p, int v)
    {
        if (!func_1031E9E0(p))
            p[1] = v;
    }

    int __stdcall func_10338810(void *p);
    void __stdcall func_103401A0(void *p)
    {
        if (p)
            func_10338810(p);
    }

    typedef void (__cdecl *Fn1)(void *p);
    extern Fn1 D_107577F4;
    void __cdecl func_1031D890(char *p)
    {
        D_107577F4(p + 0xfc);
    }

    void __cdecl func_103862C0(void *p);
    void __cdecl func_1031D7B0(char *p)
    {
        func_103862C0(p + 0x9c);
    }

    unsigned char __stdcall func_1033C550(char *p)
    {
        return *(int *)(p + 0xcc) != 0;
    }
}
struct W28Inner2 {
    void method_1033E6E0(int a, int b);
};
struct W28Obj2 {
    int f0, f4, f8;
    W28Inner2 *inner;
    int f10, f14, f18, f1c;
    void method_1033E740(int a);
};
extern "C" {
    void __stdcall func_1033C680(W28Obj2 *a)
    {
        a->inner->method_1033E6E0(a->f1c, 0);
    }

    void __stdcall func_1033C700(W28Obj2 *a)
    {
        a->method_1033E740(0);
    }
}
struct VecCtor {
    unsigned char tag;
    void *ptr;
    void *end;
    void *cap;
    void init_10317BD0();
    void init_1031B5F0();
};
void VecCtor::init_10317BD0()
{
    unsigned char t = 0;
    tag = t;
    ptr = 0;
    end = 0;
    cap = 0;
}
void VecCtor::init_1031B5F0()
{
    unsigned char t = 0;
    tag = t;
    ptr = 0;
    end = 0;
    cap = 0;
}
