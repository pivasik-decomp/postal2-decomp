#include <string.h>
#include <stdio.h>

// --- repacked from src/auto/engine/w13_func_10386020.c (0x10386020) ---
typedef float Mat4[4][4];

void __stdcall func_10386020(Mat4 out, const Mat4 a, const Mat4 b) {
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    out[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    out[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    out[0][3] = 0.0f;
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    out[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    out[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    out[1][3] = 0.0f;
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    out[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    out[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    out[2][3] = 0.0f;
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    out[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b[3][1];
    out[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
    out[3][3] = 1.0f;
}

// --- repacked from src/auto/engine/w2_func_10386180.c (0x10386180) ---
typedef struct Arr {
    void* a; void* b; void* c;
    unsigned int cap;
    int flag;
    void* d;
} Arr;
void __stdcall func_10386180(Arr* x, unsigned int cap) {
    if (cap < 4) cap = 4;
    x->cap = cap;
    x->d = 0;
    x->c = 0;
    x->a = 0;
    x->b = 0;
    x->flag = 1;
}

// --- repacked from src/auto/engine/func_103861B0.c (0x103861B0) ---
typedef struct Buf { void *ptr; int cap; } Buf;
extern void (__stdcall *D_10757764)(void *);
void __stdcall func_103861B0(Buf *b) {
    if (b->ptr) {
        D_10757764(b->ptr);
        b->ptr = 0;
        b->cap = 0;
    }
}

// --- repacked from src/auto/engine/w4_func_103861E0.c (0x103861E0) ---
typedef struct { void *p0; void *p4; int f8; int fc; int type; int active; } Obj;
extern void (__stdcall *D_10757764)(void *);
void __stdcall func_103861E0(Obj *o, int new_type) {
    if (o->type != new_type) {
        if (!o->active && o->type == 1 && o->p0) {
            D_10757764(o->p0);
        }
        o->type = new_type;
    }
}

// --- repacked from src/auto/engine/w4_func_10386280.c (0x10386280) ---
typedef struct { void *p0; void *p4; int f8; int fc; int type; int active; } Obj;
extern void (__stdcall *D_10757764)(void *);
void __stdcall func_10386280(Obj *o, void *p) {
    if (o->active) {
        if (o->type == 2) {
            D_10757764(p);
            o->p0 = 0;
            o->p4 = 0;
        }
        o->active = 0;
    }
}

// --- repacked from src/auto/engine/func_103862C0.c (0x103862C0) ---
typedef struct Node62C0 {
    int pad[2];
    int field08;
} Node62C0;

int __stdcall func_103862C0(const Node62C0 *node) {
    return node->field08;
}

// --- repacked from src/auto/engine/w3_func_103862D0.c (0x103862D0) ---
int __stdcall func_103862D0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w3_func_103862E0.c (0x103862E0) ---
int __stdcall func_103862E0(const char* obj) {
    return *(const int*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w3_func_103862F0.c (0x103862F0) ---
int __stdcall func_103862F0(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/func_10386300.c (0x10386300) ---
extern int func_10386320(int, int, int);

int __stdcall func_10386300(int a0, int a1)
{
    return func_10386320(a0, a1, 0);
}

// --- repacked from src/auto/engine/w5_func_10386590.c (0x10386590) ---
typedef struct {
    int f0;
    int active;
    int f8;
    void *buf;
    int f10;
    unsigned int cap;
    unsigned int used;
    unsigned int avail;
} Buf;
extern void *(__stdcall *D_10757754)(unsigned int);
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_10386590(Buf *b) {
    if (b && b->active && b->used != b->cap) {
        void *nb = D_10757754(b->used);
        memcpy(nb, b->buf, b->used);
        D_10757760(b->buf);
        b->buf = nb;
        b->cap = b->used;
        b->avail = b->used;
    }
}

// --- repacked from src/auto/engine/w2_func_103865F0.c (0x103865F0) ---
typedef struct S { int p0; int ptr; int p2, p3; int flag; } S;
void __stdcall func_103865F0(S* s, int x) {
    if (s != 0 && s->ptr != 0)
        s->flag = (x == 0);
}

// --- repacked from src/auto/engine/w5_func_10386610.c (0x10386610) ---
typedef struct {
    int f0;
    int is_mem;
    void *fp;
    void *buf;
} Stream;
extern void (__stdcall *D_10757760)(void *);
extern int (__cdecl *imp_fclose)(void *);
void __stdcall func_10386610(Stream *s) {
    if (s) {
        if (!s->is_mem) {
            imp_fclose(s->fp);
            D_10757760(s);
        } else {
            if (s->buf) D_10757760(s->buf);
            D_10757760(s);
        }
    }
}

// --- repacked from src/auto/engine/func_103867D0.c (0x103867D0) ---
typedef struct Stream {
    int pad0;
    int mode;
    FILE *fp;
    char *buf;
    int grow;
    unsigned int cap;
    unsigned int size;
    unsigned int pos;
} Stream;
extern void *(__stdcall *D_10757754)(unsigned int);
extern void (__stdcall *D_10757760)(void *);
unsigned int __stdcall func_103867D0(const void *src, unsigned int elem_size, unsigned int count, Stream *s) {
    unsigned int total, new_cap;
    char *new_buf;
    unsigned int avail;
    if (!s)
        return 0;
    if (!s->mode)
        return fwrite(src, elem_size, count, s->fp);
    total = elem_size * count;
    if (s->pos + total > s->cap) {
        if (s->grow && s->cap > total)
            new_cap = s->cap * 2;
        else
            new_cap = s->cap + total;
        new_buf = (char *)D_10757754(new_cap);
        memcpy(new_buf, s->buf, s->size);
        D_10757760(s->buf);
        s->buf = new_buf;
        s->cap = new_cap;
    }
    memcpy(s->buf + s->pos, src, total);
    avail = s->size - s->pos + 1;
    s->pos += total;
    if (total >= avail)
        s->size = s->size - avail + total + 1;
    return count;
}

// --- repacked from src/auto/engine/w16_func_103868C0.c (0x103868C0) ---
typedef struct Stream {
    int f0;
    int is_mem;
    FILE *fp;
    int fc, f10, f14, f18;
    int pos;
} Stream;
void __stdcall func_103868C0(Stream *s) {
    if (s == 0) return;
    if (s->is_mem == 0) {
        fseek(s->fp, 0, SEEK_SET);
    } else {
        s->pos = 0;
    }
}

// --- repacked from src/auto/engine/func_103868F0.c (0x103868F0) ---
extern const char D_107577CC[];

const char *func_103868F0(void)
{
    return D_107577CC;
}

// --- repacked from src/auto/engine/w2_func_10386900.c (0x10386900) ---
typedef struct Pool { int p0; char* base; void** ptrs; int idx; int stride; int count; } Pool;
void __stdcall func_10386900(Pool* p) {
    char* cur = p->base;
    int i;
    for (i = 0; i < p->count; i++) {
        p->ptrs[i] = cur;
        cur += p->stride;
    }
}

// --- repacked from src/auto/engine/w2_func_10386A00.c (0x10386A00) ---
typedef struct Pool { int p0, p1; void** ptrs; int idx; int p4; int count; } Pool;
void* __stdcall func_10386A00(Pool* p) {
    if (p->idx < p->count)
        return p->ptrs[p->idx++];
    return 0;
}

// --- repacked from src/auto/engine/w2_func_10386A20.c (0x10386A20) ---
typedef struct Pool { int p0, p1; void** ptrs; int idx; } Pool;
void __stdcall func_10386A20(Pool* p, void* item) {
    if (p->idx > 0)
        p->ptrs[--p->idx] = item;
}

// --- repacked from src/auto/engine/w3_func_10386A40.c (0x10386A40) ---
int __stdcall func_10386A40(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/func_10386A50.c (0x10386A50) ---
typedef struct Rect6A50 {
    int pad[3];
    int y0;
    int x1;
    int y1;
} Rect6A50;

int __stdcall func_10386A50(const Rect6A50 *rect) {
    return rect->y1 - rect->y0;
}

// --- repacked from src/auto/engine/func_10386A60.c (0x10386A60) ---
extern void func_10383410(int, const char *, const char *);
extern const char D_10748070[];
extern const char D_10757834[];

void __stdcall func_10386A60(int unused)
{
    func_10383410(1, D_10748070, D_10757834);
}

// --- repacked from src/auto/engine/func_10386AB0.c (0x10386AB0) ---
extern void func_10383430(int, const char *, int);
extern const char D_10757858[];

struct Obj6AB {
    int f00;
    int f04;
};

void __stdcall func_10386AB0(struct Obj6AB *p)
{
    if (p->f04) {
        func_10383430(0, D_10757858, p->f04);
    }
}

// --- repacked from src/auto/engine/w8_func_10386AD0.c (0x10386AD0) ---
typedef struct {
    int f0;
    int count;
    int block_size;
    int max_blocks;
    int align;
} BlockAlloc;

extern void *(__stdcall *D_10757754)(unsigned int);
extern void *(__stdcall *D_1075775C)(unsigned int, int);

void *__stdcall func_10386AD0(BlockAlloc *a) {
    void *p;
    if (a->count >= a->max_blocks) {
        return 0;
    }
    if (a->align == 0) {
        p = D_10757754((unsigned int)a->block_size);
    } else {
        p = D_1075775C((unsigned int)a->block_size, a->align);
    }
    if (p == 0) {
        return 0;
    }
    a->count++;
    return p;
}

// --- repacked from src/auto/engine/w3_func_10386B40.c (0x10386B40) ---
int __stdcall func_10386B40(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/func_10386B50.c (0x10386B50) ---
typedef struct Range6B50 {
    int pad;
    int start;
    int mid;
    int end;
} Range6B50;

int __stdcall func_10386B50(const Range6B50 *range) {
    return range->end - range->start;
}

// --- repacked from src/auto/engine/func_10386B60.c (0x10386B60) ---
extern int D_10944C00;
extern void func_103833D0(int, const char *);
extern const char D_10757890[];

void __stdcall func_10386B60(int a0, int a1, int a2, int a3, int a4)
{
    if (!D_10944C00) {
        func_103833D0(0, D_10757890);
    }
}

// --- repacked from src/auto/engine/w16_func_10386B80.c (0x10386B80) ---
typedef int (__cdecl *CmpFn)(void *a, void *b);
extern int __cdecl func_10386BB0(void *a, void *b);
typedef struct Heap { void **data; int capacity; int count; CmpFn cmp; } Heap;
void __cdecl func_10386B80(Heap *h, void **buf, int cap, CmpFn cmp) {
    h->capacity = cap;
    h->cmp = cmp ? cmp : func_10386BB0;
    h->data = buf - 1;
    h->count = 0;
}

// --- repacked from src/auto/engine/func_10386BB0.c (0x10386BB0) ---
int func_10386BB0(const int *lhs, const int *rhs) {
    return *lhs - *rhs;
}
