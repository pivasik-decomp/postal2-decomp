#include <vector>

// --- repacked from src/auto/engine/w13_stl_func_10317950.cpp (0x10317950) ---
// Exact VC6 12.00.8168 STL match for engine/text_10317050:_func_10317950
template class std::vector<unsigned short>;

// --- repacked from src/auto/engine/w40_exact.cpp (0x10317050) ---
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

// --- repacked from src/auto/engine/w31_g.cpp (0x10317C10) ---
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
    s->min0 = 0x7f7fffff;
    s->min1 = 0x7f7fffff;
    s->min2 = 0x7f7fffff;
    s->max0 = 0xff7fffff;
    s->max1 = 0xff7fffff;
    s->max2 = 0xff7fffff;
    s->f28 = 0;
    s->f24 = 0;
    s->f2c = 0;
    s->f30 = 0;
}
struct EdgeNode {
    int pad[3];
    int v0;
    int v1;
    EdgeNode *next0;
    EdgeNode *next1;
};
struct EdgeTable {
    int pad;
    EdgeNode **buckets;
};
extern "C" EdgeNode * __cdecl func_10317C10(const EdgeTable *t, int a, int b)
{
    EdgeNode *n = t->buckets[a];
    while (n) {
        if (n->v0 == a) {
            if (n->v1 == b) return n;
            n = n->next0;
        } else {
            if (n->v0 == b) return n;
            n = n->next1;
        }
    }
    return 0;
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
    if (flag || s->f00 || s->f50 || s->f1c) {
        s->f04 = 1;
    } else {
        s->f04 = 0;
    }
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
        for (int j = 0; j < 3; j++) {
            dst->m[j][i] = src->m[j][i];
        }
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
    if (idx < 0 || idx >= count) return 0;
    if (arr[idx].id != idx) return 0;
    return 1;
}
struct S_3C100 {
    short tag;
    char pad[10];
};
extern "C" const S_3C100 * __cdecl func_1033C100(const S_3C100 *p, int target)
{
    while (p->tag != 0x26 && p->tag != target) {
        p++;
    }
    return p;
}

// --- repacked from src/auto/engine/w24_b.c (0x10317C50) ---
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

// --- unverified-in-batch from src/auto/engine/w15_a.c (0x10317C90) ---
/* Wave 15 batch A — zero-reloc pure-int (and 1 simple float) Karma/Engine C helpers */

typedef struct W15ListNode {
    int key;
    struct W15ListNode *prev;
    struct W15ListNode *next;
    struct W15List *owner;
}
W15ListNode;
typedef struct W15List {
    int pad0;
    int pad4;
    int pad8;
    W15ListNode *head;
    int pad10;
    int count;
} W15List;
void __stdcall func_103387C0(W15ListNode *node, W15List *list, short key)
{
    node->owner = list;
    node->key = key;
    if (list->head == 0) {
        list->head = node;
        node->prev = node;
        node->next = node;
    } else {
        node->prev = list->head->prev;
        node->next = list->head;
        node->prev->next = node;
        node->next->prev = node;
    }
    list->count++;
}
typedef struct W15FreeElem {
    int pad0;
    int pad4;
    struct W15FreeElem *next;
    int padc;
} W15FreeElem;
typedef struct W15FreePool {
    W15FreeElem *base;
    int used;
    W15FreeElem *head;
    int extra;
} W15FreePool;
void __cdecl func_1033CD90(W15FreePool *pool, int count)
{
    int i;
    for (i = 0; i < count - 1; i++) {
        pool->base[i].next = &pool->base[i + 1];
    }
    pool->base[count - 1].next = 0;
    pool->used = 0;
    pool->head = pool->base;
    pool->extra = 0;
}
typedef struct W15Tri {
    int v[3];
} W15Tri;
unsigned char __stdcall func_10319760(const W15Tri *t, int a, int b)
{
    if (t->v[0] == a) {
        return (unsigned char)(t->v[1] == b);
    }
    if (t->v[1] == a) {
        return (unsigned char)(t->v[2] == b);
    }
    return (unsigned char)(t->v[0] == b);
}
void __stdcall func_1032BE80(int *dst, int pad1, const int *src, const int *idx, int n, int n2)
{
    int i;
    (void)pad1;
    for (i = 0; i < n; i++) {
        dst[idx[i]] = src[i];
    }
    for (i = 0; i < n2; i++) {
        idx[i];
        dst[idx[i]] = 0;
    }
}
typedef struct W15TriVec {
    int pad0;
    W15Tri **first;
    W15Tri **last;
} W15TriVec;
unsigned char __stdcall func_10317C90(const W15Tri *t, const W15TriVec *vec)
{
    unsigned int i;
    for (i = 0; vec->first != 0 && i < (unsigned int)(vec->last - vec->first); i++) {
        const W15Tri *cur = vec->first[i];
        if (cur->v[0] == t->v[0] && cur->v[1] == t->v[1] && cur->v[2] == t->v[2]) {
            return 1;
        }
    }
    return 0;
}
typedef struct W15Hist {
    int pad0[4];
    int *bins;
    int num_bins;
} W15Hist;
void __stdcall func_10323810(int val, W15Hist *h)
{
    int r = val % 4;
    int idx;
    if (r != 0) {
        val += 4 - r;
    }
    idx = val / 4;
    if (idx >= h->num_bins - 1) {
        idx = h->num_bins - 1;
    }
    if (idx < 0) {
        idx = 0;
    }
    h->bins[idx]++;
}
typedef struct W15Range {
    int pad0;
    int pad4;
    int pad8;
    int start;
    int pad10;
    int pad14;
    int pad18;
    int end;
} W15Range;
typedef struct W15Entry {
    int pad0;
    int key0;
    int key1;
    int padc;
    int pad10;
} W15Entry;
typedef struct W15Table {
    int pad0;
    W15Range *ranges;
    W15Entry *entries;
    int padc;
    int pad10;
    int pad14;
    int count;
} W15Table;
int __cdecl func_1035F910(const W15Table *tbl, int bucket, int flag, int target)
{
    int i;
    int end;
    if (bucket < 0) {
        i = 0;
        end = tbl->count;
    } else {
        i = tbl->ranges[bucket].start;
        end = tbl->ranges[bucket].end;
    }
    for (; i < end; i++) {
        int v = flag ? tbl->entries[i].key1 : tbl->entries[i].key0;
        if (target == v) {
            break;
        }
    }
    return i;
}
void __stdcall func_1031EC80(const int *obj, int which, W15Tri *out1, W15Tri *out2)
{
    if (which == 0) {
        out1->v[0] = obj[0xbc / 4];
        out1->v[1] = obj[0xc0 / 4];
        out1->v[2] = obj[0xc4 / 4];
        out2->v[0] = obj[0xcc / 4];
        out2->v[1] = obj[0xd0 / 4];
        out2->v[2] = obj[0xd4 / 4];
    } else {
        out1->v[0] = obj[0xfc / 4];
        out1->v[1] = obj[0x100 / 4];
        out1->v[2] = obj[0x104 / 4];
        out2->v[0] = obj[0x10c / 4];
        out2->v[1] = obj[0x110 / 4];
        out2->v[2] = obj[0x114 / 4];
    }
}
int __cdecl func_1032B6C0(const int *a, const int *b, const int *c, const int *d, int shift, int n)
{
    int mask = 0x7fffffff >> (30 - shift);
    int i;
    for (i = 0; i < n; i++) {
        int bits;
        if (a[i] == 0) {
            bits = ~d[i];
        } else {
            if ((mask & d[i]) == 0) {
                break;
            }
            bits = (b[i] & c[i]) | (~b[i] & ~c[i]);
        }
        mask &= bits;
        if (mask == 0) {
            break;
        }
    }
    return i;
}
typedef struct W15IntList {
    int *data;
    int count;
} W15IntList;
int __stdcall func_1031ABF0(const W15IntList *list, const W15Tri *tri)
{
    int found = 0;
    int i;
    for (i = 0; i < list->count; i++) {
        if (list->data[i] == tri->v[0]) {
            found++;
            break;
        }
    }
    for (i = 0; i < list->count; i++) {
        if (list->data[i] == tri->v[1]) {
            found++;
            break;
        }
    }
    for (i = 0; i < list->count; i++) {
        if (list->data[i] == tri->v[2]) {
            found++;
            break;
        }
    }
    return found;
}
void __stdcall func_1031AA70(W15IntList *list, const W15Tri *tri)
{
    int i, j;
    int k;
    for (k = 0; k < 3; k++) {
        int val = tri->v[k];
        for (i = 0; i < list->count; i++) {
            if (list->data[i] == val) {
                break;
            }
        }
        if (i == list->count) {
            for (j = list->count - 1; j > 0; j--) {
                list->data[j] = list->data[j - 1];
            }
            list->data[0] = val;
        }
    }
}
unsigned char __stdcall func_10318610(const W15TriVec *vec, const W15Tri *t)
{
    unsigned char f0 = 0, f1 = 0, f2 = 0;
    unsigned int i;
    for (i = 0; vec->first != 0 && i < (unsigned int)(vec->last - vec->first); i++) {
        const W15Tri *cur = vec->first[i];
        if (!f0 && (cur->v[0] == t->v[0] || cur->v[1] == t->v[0] || cur->v[2] == t->v[0])) {
            f0 = 1;
        }
        if (!f1 && (cur->v[0] == t->v[1] || cur->v[1] == t->v[1] || cur->v[2] == t->v[1])) {
            f1 = 1;
        }
        if (!f2 && (cur->v[0] == t->v[2] || cur->v[1] == t->v[2] || cur->v[2] == t->v[2])) {
            f2 = 1;
        }
        if (f0 && f1 && f2) {
            return 0;
        }
    }
    return 1;
}
typedef struct W15AlignState {
    int count;
    int pad4;
    int pad8;
    int *arr;
    int pad10;
    int total;
    int idx;
    int pad1c[5];
    int *p30;
    int *p34;
    int pad38[4];
    int *p48;
    int *p4c;
} W15AlignState;
void __stdcall func_1032CA00(W15AlignState *s)
{
    int *p;
    int r;
    while (s->idx % 4 != 0) {
        s->p30[s->idx] = 0;
        s->p48[s->idx] = 0;
        s->p34[s->idx] = 0;
        s->p4c[s->idx] = 0;
        s->idx++;
    }
    p = &s->arr[s->count];
    if (*p != 0 && (*p % 4) != 0) {
        r = (s->total - 4) % 4;
        if (r == 0) {
            s->total -= 4;
        } else {
            s->total -= r;
        }
        r = (*p - 4) % 4;
        if (r == 0) {
            *p -= 4;
        } else {
            *p -= r;
        }
    }
    s->count++;
}
typedef struct W15TriVec10 {
    int pad0[4];
    W15Tri **first;
    W15Tri **last;
} W15TriVec10;
float __stdcall func_1031AB20(const W15IntList *list, const W15TriVec10 *vec)
{
    int hits = 0;
    int count = 0;
    unsigned int i;
    for (i = 0; vec->first != 0 && i < (unsigned int)(vec->last - vec->first); i++) {
        hits += func_1031ABF0(list, vec->first[i]);
        count++;
    }
    return (float)hits / (float)count;
}
