// --- repacked from src/auto/engine/w8_func_1033D660.c (0x1033D660) ---
extern "C" {
extern int D_10684A50;
extern void (__stdcall *D_10757760)(void *p);
struct Obj { int *vtbl; int pad[8]; void *buf; };
void __fastcall func_1033D660(struct Obj *self)
{
    self->vtbl = &D_10684A50;
    if (self->buf)
        D_10757760(self->buf);
}
}

// --- repacked from src/auto/engine/w9_1033D680_cpp.cpp (0x1033D680) ---
extern "C" {
extern void (__stdcall *D_10757760)(void *p);
extern void __stdcall func_103A7850(void *p);
}
struct ObjD680 {
    char pad[8];
    void *fc;
    void *f10;
    void *f14;
    char pad2[0x14];
    void *f2c;
    virtual void destroy(int flags);
};
extern "C" void __fastcall func_1033D680(ObjD680 *self, int dummy) {
    D_10757760(self->f10);
    D_10757760(self->fc);
    D_10757760(self->f14);
    func_103A7850(self->f2c);
    self->destroy(0);
    D_10757760(self);
}

// --- repacked from src/auto/engine/w18_c.c (0x1033CCB0) ---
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

// --- unverified-in-batch from src/auto/engine/w15_a.c (0x1033CD90) ---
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

// --- repacked from src/auto/engine/w17_a.c (0x1033CDE0) ---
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

// --- repacked from src/auto/engine/w16_a.c (0x1033CE20) ---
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

// --- repacked from src/auto/engine/w28_d.cpp (0x1033D610) ---
extern "C" {
    void __stdcall func_103384B0(int a, unsigned int b);
    void __stdcall func_103387A0(unsigned int *p)
    {
        if (!p)
            return;
        func_103384B0(p[3], p[0] & 0xffU);
    }

    void __cdecl func_103D6770(void *p);
}
struct W28Inner {
    bool method_1033DD40(int a, int b, int c);
    bool method_1033DCD0(int a, int b);
};
struct W28Obj {
    int f0, f4, f8;
    W28Inner *inner;
    int f10, f14, f18, f1c;
};
struct W28Dtor {
    void method_1033D660();
    void *func_1033D610(unsigned int flags);
};
void *W28Dtor::func_1033D610(unsigned int flags)
{
    this->method_1033D660();
    if (flags & 1)
        func_103D6770(this);
    return this;
}
extern "C" {
    bool __stdcall func_1033CB80(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DD40(a->f1c, b->f1c, 1);
    }

    bool __stdcall func_1033CBA0(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DD40(a->f1c, b->f1c, 0);
    }

    bool __stdcall func_1033CBC0(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DCD0(a->f1c, b->f1c);
    }
}

// --- unverified-in-batch from src/auto/engine/w24_a.c (0x1033D9A0) ---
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
