// --- repacked from src/auto/engine/w59_aa70.cpp (0x1031AA70) ---
struct ArrAA70 {
    int* data;
    int count;
    void push(const int& val) {
        int i;
        for (i = 0; i < count; i++) {
            if (data[i] == val)
                return;
        }
        int x = val;
        for (i = count - 2; i >= 0; i--) {
            data[i + 1] = data[i];
        }
        data[0] = x;
    }
};
extern "C" void __stdcall func_1031AA70(ArrAA70* a, int* v) {
    a->push(v[0]);
    a->push(v[1]);
    a->push(v[2]);
}

// --- unverified-in-batch from src/auto/engine/w15_a.c (0x1031AB20) ---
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

// --- repacked from src/auto/engine/w44_exact.cpp (0x1031ABF0) ---
extern "C" {
struct W44_List {
    int *data;
    int count;
    int contains(int v) const {
        for (int i = 0; i < count; i++) {
            if (data[i] == v) {
                return 1;
            }
        }
        return 0;
    }
};

int __stdcall func_1031ABF0(W44_List *lst, int vals[3])
{
    int hits = 0;
    if (lst->contains(vals[0])) {
        hits++;
    }
    if (lst->contains(vals[1])) {
        hits++;
    }
    if (lst->contains(vals[2])) {
        hits++;
    }
    return hits;
}
}

// --- repacked from src/auto/engine/w21_g5.cpp (0x1031AC60) ---
/* Engine.dll Shard A1 Wave 21 — VC6 /O2 /G5 /MD exact matches */

struct _TreeNode {
    _TreeNode *_Left;
    _TreeNode *_Parent;
    _TreeNode *_Right;
    unsigned int _Key;
    int _Color;
};
extern "C" _TreeNode *D_10944AE8;
struct _TreeIter {
    _TreeNode *_Ptr;
    void _Inc();
};
void _TreeIter::_Inc()
{
    if (_Ptr->_Right != D_10944AE8) {
        _TreeNode *_P = _Ptr->_Right;
        while (_P->_Left != D_10944AE8)
            _P = _P->_Left;
        _Ptr = _P;
    } else {
        _TreeNode *_P;
        while (_Ptr == (_P = _Ptr->_Parent)->_Right)
            _Ptr = _P;
        if (_Ptr->_Right != _P)
            _Ptr = _P;
    }
}
struct _Tree {
    int _Pad;
    _TreeNode *_Head;
    static _TreeNode *_Min(_TreeNode *_P);
};
_TreeNode *_Tree::_Min(_TreeNode *_P)
{
    while (_P->_Left != D_10944AE8)
        _P = _P->_Left;
    return _P;
}
extern "C" int __cdecl func_10317C50(void *ctx, int a, int b, void *tri);
struct W21Tri { int v[3]; };
extern "C" int __stdcall func_1031AC60(W21Tri *t, void *ctx)
{
    int hits = 0;
    int a = t->v[0], b = t->v[1], c;
    if (func_10317C50(ctx, a, b, t)) hits++;
    c = t->v[2];
    if (func_10317C50(ctx, b, c, t)) hits++;
    if (func_10317C50(ctx, c, a, t)) hits++;
    return hits;
}
void w21_g5_anchor(_TreeNode *n, _TreeIter *it)
{
    it->_Inc();
    _Tree::_Min(n);
}

// --- unverified-in-batch from src/auto/engine/w34_a.cpp (0x1031ACD0) ---
struct W34_Solver {
    int f00;
    int n;
    char pad[0x24];
    float *x;
    int f30;
    float *hi;
    float *lo;
    void method_1032C150(int *outA, int *outB);
    int method_1032C0D0();
};
void W34_Solver::method_1032C150(int *outA, int *outB)
{
    for (int i = 0; i < n; i++) {
        if (x[i] < lo[i]) {
            outA[i] = -1;
            outB[i] = 0;
        } else if (x[i] > hi[i]) {
            outA[i] = -1;
            outB[i] = -1;
        } else {
            outA[i] = 0;
            outB[i] = 0;
        }
    }
}
int W34_Solver::method_1032C0D0()
{
    for (int i = 0; i < n; i++) {
        if (x[i] > hi[i] || x[i] < lo[i]) {
            return i;
        }
    }
    return n;
}
struct SubVec10 {
    char pad0[0x10];
    int *begin;
    int *end;
    char pad1[0x10];
    int f28;
};
struct PtrVec {
    int pad;
    SubVec10 **begin;
    SubVec10 **end;
    unsigned int size() const { return begin == 0 ? 0 : (unsigned int)(end - begin); }
};
extern "C" float __stdcall func_1031ACD0(const PtrVec *v)
{
    int sum = 0;
    int count = (int)v->size();
    for (int i = 0; i < count; i++) {
        SubVec10 *s = v->begin[i];
        int sz = s->begin == 0 ? 0 : (int)(s->end - s->begin);
        sum += sz - s->f28;
    }
    return (float)sum / (float)count;
}
struct Obj178 {
    char pad[0x178];
    float f178;
};
extern "C" int __cdecl func_103244C0(const Obj178 **a, const Obj178 **b)
{
    float fa = (*a)->f178;
    float fb = (*b)->f178;
    if (fa < fb) return -1;
    if (fa > fb) return 1;
    return 0;
}
extern "C" void __cdecl func_103592B0(float *out, const float *a, const float *b, int i, int j)
{
    out[i] = a[i] - b[i];
    out[j] = a[j] - b[j];
}
extern "C" void __cdecl func_103592E0(float *out, const float *a, const float *b, int i, int j)
{
    out[i] = a[i] + b[i];
    out[j] = a[j] + b[j];
}
