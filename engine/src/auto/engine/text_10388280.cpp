// --- repacked from src/auto/engine/w3_func_10388D30.c (0x10388D30) ---
int __cdecl func_10388D30(const char* obj) {
    return *(const int*)(obj + 0x18);
}

// --- repacked from src/auto/engine/func_10388D40.c (0x10388D40) ---
extern int func_10383870(int, int);

int func_10388D40(int a0, int a1)
{
    return func_10383870(a0, a1) != 0;
}

// --- repacked from src/auto/engine/func_10388D60.c (0x10388D60) ---
struct Item8D60 {
    int pad[5];
    struct Item8D60* next;
};

struct Ctx8D60 {
    int pad0[9];
    struct Item8D60* (*alloc)(int sz);
    int pad1;
    int item_sz;
    int pad2[6];
    struct Item8D60* head;
    struct Item8D60* tail;
};

extern int func_10388D40(struct Ctx8D60* ctx, void* key);
extern void func_10383ED0(struct Item8D60* item, int val);
extern void func_10383990(struct Ctx8D60* ctx, struct Item8D60* item, void* key);

int func_10388D60(struct Ctx8D60* ctx, void* key) {
    struct Item8D60* item;
    if (func_10388D40(ctx, key))
        return 0;
    item = ctx->alloc(ctx->item_sz);
    if (!item)
        return 0;
    if (!ctx->head)
        ctx->head = item;
    if (ctx->tail)
        ctx->tail->next = item;
    ctx->tail = item;
    func_10383ED0(item, 0);
    func_10383990(ctx, item, key);
    return 1;
}

// --- repacked from src/auto/engine/func_10388E20.c (0x10388E20) ---
struct Node8E2 {
    char pad[0x10];
    struct Node8E2 *next;
};

extern void func_10383CE0(void *, struct Node8E2 *);

struct Node8E2 *func_10388E20(void *a0, struct Node8E2 *n)
{
    struct Node8E2 *next;
    if (!n) {
        return 0;
    }
    next = n->next;
    func_10383CE0(a0, n);
    return next;
}

// --- repacked from src/auto/engine/func_10388E40.c (0x10388E40) ---
extern void *func_10388E20(void **, void *);

void *func_10388E40(void **pp)
{
    return func_10388E20(pp, *pp);
}

// --- repacked from src/auto/engine/w15_func_10388E60.c (0x10388E60) ---
typedef struct Link {
    char pad0[0x10];
    void *val;
    struct Link *next;
} Link;
typedef struct List {
    char pad0[0x48];
    Link *head;
} List;
void *__cdecl func_10388E60(List *list) {
    Link *node = list->head;
    if (node == 0) {
        return 0;
    }
    {
        void *v = node->val;
        list->head = node->next;
        return v;
    }
}

// --- repacked from src/auto/engine/w2_func_10388EF0.c (0x10388EF0) ---
typedef struct Pool { int* base; int stride; int maxCount; int count; int freeIdx; } Pool;
void func_10388EF0(Pool* p, int* buf, unsigned int elemSize, int maxCount) {
    p->base = buf;
    p->stride = elemSize >> 2;
    p->maxCount = maxCount;
    p->count = maxCount;
    p->freeIdx = 0;
    buf[0] = -1;
}

// --- repacked from src/auto/engine/w2_func_10388F20.c (0x10388F20) ---
typedef struct Pool {
    int* base;
    int stride;
    int pad;
    int count;
    int freeIdx;
} Pool;
void* func_10388F20(Pool* p) {
    int* ret;
    if (p->count == 0)
        return 0;
    ret = p->base + p->freeIdx;
    p->count--;
    if (p->count != 0) {
        if (*ret == -1) {
            p->freeIdx += p->stride;
            p->base[p->freeIdx] = -1;
        } else {
            p->freeIdx = *ret;
        }
    }
    return ret;
}

// --- repacked from src/auto/engine/w2_func_10388FA0.c (0x10388FA0) ---
typedef struct Pool { int* base; int p1, p2; int count; int freeIdx; } Pool;
void func_10388FA0(Pool* p, int* elem) {
    int idx = (int)(elem - p->base);
    p->base[idx] = p->freeIdx;
    p->freeIdx = idx;
    p->count++;
}

// --- repacked from src/auto/engine/func_10388FC0.c (0x10388FC0) ---
extern void func_10388FF0(void);
extern void func_10388FE0(void);
extern void func_10383510(void *, void (*)(void), void (*)(void), void *);

void func_10388FC0(void *a0, void *a1)
{
    func_10383510(a1, func_10388FE0, func_10388FF0, a0);
}

// --- repacked from src/auto/engine/func_10388FE0.c (0x10388FE0) ---
/* Engine.dll Shard A1-B: func_10388FE0 (text_10388280.obj) */
extern void func_10388F20(void);

void func_10388FE0(void) {
    func_10388F20();
}

// --- repacked from src/auto/engine/func_10388FF0.c (0x10388FF0) ---
extern int func_10388FA0(int, int);

int func_10388FF0(int a0, int a1)
{
    return func_10388FA0(a1, a0);
}

// --- repacked from src/auto/engine/func_10389040.c (0x10389040) ---
extern __int64 func_10389010(void);

struct Timer904 {
    __int64 t0;
    int f08, f0c, f10, f14;
};

void __stdcall func_10389040(struct Timer904 *t)
{
    t->t0 = func_10389010();
    t->f08 = 0;
    t->f0c = 0;
    t->f10 = 0;
    t->f14 = 0;
}

// --- repacked from src/auto/engine/func_10389060.c (0x10389060) ---
extern void __stdcall func_10389040(void *);
extern int D_1094AE00;

int func_10389060(void)
{
    func_10389040(&D_1094AE00);
    return 0;
}

// --- repacked from src/auto/engine/w3_func_10389070.c (0x10389070) ---
int __cdecl func_10389070(void) {
    return 0;
}

// --- repacked from src/auto/engine/func_103890D0.c (0x103890D0) ---
extern const char D_10758460[];

int __stdcall func_103890D0(int a0, int a1, const char **out1, const char **out2)
{
    *out1 = D_10758460;
    *out2 = D_10758460;
    return 0;
}

// --- repacked from src/auto/engine/w3_func_103890F0.c (0x103890F0) ---
int __cdecl func_103890F0(void) {
    return 0;
}
