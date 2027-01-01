// --- repacked from src/auto/engine/w19_a.c (0x1032B660) ---
/* Engine.dll Shard A1 Wave 19 — clean non-SEH 1-4 reloc Karma C helpers */

extern int __stdcall func_10321070(void *body);
extern unsigned char __cdecl func_1032EC50(int a0, int a6, int a7, int a9);
extern unsigned char __cdecl func_1032EE50(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
extern void * __stdcall func_10338700(void *a, unsigned int b, unsigned int c);
extern void * __stdcall func_103385C0(void *a);
extern int * __cdecl func_1035A3A0(void *obj);
extern void __cdecl func_1035A650(void *a, void *b, void *obj);
extern void __cdecl func_1035A8A0(int *p, void *a, int b, int c);
typedef struct W19MatDst {
    char pad[0x130];
    int r0[3], pad0;
    int r1[3], pad1;
    int r2[3], pad2;
} W19MatDst;
typedef struct W19MatSrc { int d[9]; } W19MatSrc;
void __stdcall func_10321C00(W19MatDst *dst, const W19MatSrc *src)
{
    const int *s = src->d;
    int *d = &dst->r0[0];
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[4] = s[3];
    d[5] = s[4];
    d[6] = s[5];
    d[8] = s[6];
    d[9] = s[7];
    d[10] = s[8];
    func_10321070(dst);
}
unsigned char __cdecl func_1032EBF0(
    int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
    if (func_1032EC50(a0, a6, a7, a9) && func_1032EE50(a0, a1, a2, a3, a4, a5, a6, a7, a8)) {
        return 1;
    }
    return 0;
}
typedef struct W19GlobB660 {
    int f0;
    char pad[0x1c];
    int f20;
    int f24;
} W19GlobB660;
extern W19GlobB660 *D_10944B10;
typedef struct W19S5C { int d[0x17]; } W19S5C;
typedef struct W19S4C { int d[0x13]; } W19S4C;
extern void __cdecl func_1032ACA0(W19S5C s1, W19S4C s2, int a, int b);
int __stdcall func_1032B660(W19S5C s1, W19S4C s2, int a, int b)
{
    if (D_10944B10->f0 != 0 && D_10944B10->f20 == D_10944B10->f24) {
        func_1032ACA0(s1, s2, a, b);
    }
    return 0;
}
typedef struct W19Vec3 { int x, y, z; } W19Vec3;
typedef struct W19A970Obj {
    char pad0[0x60];
    W19Vec3 arr[2];
} W19A970Obj;
void __cdecl func_1035A970(void *a, void *b, int c, W19A970Obj *obj, int idx)
{
    int *p = func_1035A3A0(obj);
    W19Vec3 *dst = &obj->arr[idx & 1];
    dst->x = p[0];
    dst->y = p[1];
    dst->z = p[2];
    func_1035A650(a, b, obj);
    func_1035A8A0(p, a, -1, c);
}
typedef struct W19BB90Node {
    void *ptr;
    char pad4[0x40 - 4];
    unsigned int *flags_or_cb;
} W19BB90Node;
typedef struct W19BB90Pair {
    W19BB90Node *a;
    W19BB90Node *b;
    int pad8;
    void *res;
} W19BB90Pair;
typedef struct W19BB90Info {
    void (__stdcall *cb)(W19BB90Pair *p);
    int pad4[3];
    int swap;
} W19BB90Info;
void __stdcall func_1033BB90(W19BB90Pair *p)
{
    W19BB90Node *b = p->b;
    unsigned int fb = *b->flags_or_cb & 0xff;
    W19BB90Node *a = p->a;
    void *pa = a->ptr;
    unsigned int fa = *a->flags_or_cb & 0xff;
    W19BB90Info *info = (W19BB90Info *)func_10338700(pa, fa, fb);
    void (__stdcall *cb)(W19BB90Pair *);
    if (info->swap) {
        W19BB90Node *tmp = p->a;
        p->a = p->b;
        p->b = tmp;
    }
    p->res = func_103385C0(pa);
    cb = (void (__stdcall *)(W19BB90Pair *))(*(void **)((char *)pa + 0x40));
    if (cb) {
        cb(p);
    }
    if (info->cb) {
        info->cb(p);
    }
}

// --- repacked from src/auto/engine/w15_a.c (0x1032B6C0) ---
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
