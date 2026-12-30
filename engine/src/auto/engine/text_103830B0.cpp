#include <stdarg.h>

// --- repacked from src/auto/engine/w10_func_10383290.c (0x10383290) ---
extern void *D_107576BC;
void *__stdcall func_10383290(void *v) {
    void *old = D_107576BC;
    D_107576BC = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_103832B0.c (0x103832B0) ---
extern void *D_107576C4;
void *__stdcall func_103832B0(void *v) {
    void *old = D_107576C4;
    D_107576C4 = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_103832D0.c (0x103832D0) ---
extern void *D_107576C0;
void *__stdcall func_103832D0(void *v) {
    void *old = D_107576C0;
    D_107576C0 = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_103832F0.c (0x103832F0) ---
extern void *D_107576C8;
void *__stdcall func_103832F0(void *v) {
    void *old = D_107576C8;
    D_107576C8 = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_10383310.c (0x10383310) ---
extern void *D_107576CC;
void *__stdcall func_10383310(void *v) {
    void *old = D_107576CC;
    D_107576CC = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_10383330.c (0x10383330) ---
extern void *D_107576D0;
void *__stdcall func_10383330(void *v) {
    void *old = D_107576D0;
    D_107576D0 = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_10383350.c (0x10383350) ---
extern void *D_107576D4;
void *__stdcall func_10383350(void *v) {
    void *old = D_107576D4;
    D_107576D4 = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_10383370.c (0x10383370) ---
extern void *D_107576D8;
void *__stdcall func_10383370(void *v) {
    void *old = D_107576D8;
    D_107576D8 = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_10383390.c (0x10383390) ---
extern void *D_107576DC;
void *__stdcall func_10383390(void *v) {
    void *old = D_107576DC;
    D_107576DC = v;
    return old;
}

// --- repacked from src/auto/engine/w10_func_103833B0.c (0x103833B0) ---
extern void *D_107576E0;
void *__stdcall func_103833B0(void *v) {
    void *old = D_107576E0;
    D_107576E0 = v;
    return old;
}

// --- repacked from src/auto/engine/func_103833D0.c (0x103833D0) ---
extern void (__stdcall *D_107576D0)(int, const char *, va_list);

void func_103833D0(int a0, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    D_107576D0(a0, fmt, ap);
    va_end(ap);
}

// --- repacked from src/auto/engine/func_103833F0.c (0x103833F0) ---
extern void (__stdcall *D_107576D4)(int, const char *, va_list);

void func_103833F0(int a0, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    D_107576D4(a0, fmt, ap);
    va_end(ap);
}

// --- repacked from src/auto/engine/func_10383410.c (0x10383410) ---
extern void (__stdcall *D_107576D8)(int, const char *, va_list);

void func_10383410(int a0, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    D_107576D8(a0, fmt, ap);
    va_end(ap);
}

// --- repacked from src/auto/engine/w10_func_103834C0.c (0x103834C0) ---
typedef struct Tree {
    struct Tree *left;
    struct Tree *right;
    struct Tree *parent;
    int color;
    int pad[2];
    int count;
    int max_count;
    void *cmp;
    void *alloc_fn;
    void *free_fn;
    void *ctx;
    int f30;
} Tree;
extern void *(__stdcall *D_10757754)(unsigned int);
extern void func_10383E90(void);
extern void func_10383EA0(void);
Tree *__cdecl func_103834C0(int max_count, void *cmp) {
    Tree *t = (Tree *)D_10757754(0x34);
    if (t != 0) {
        t->cmp = cmp;
        t->alloc_fn = (void *)func_10383E90;
        t->free_fn = (void *)func_10383EA0;
        t->ctx = 0;
        t->count = 0;
        t->max_count = max_count;
        t->left = t;
        t->right = t;
        t->parent = t;
        t->color = 1;
        t->f30 = 0;
    }
    return t;
}

// --- repacked from src/auto/engine/w9_func_10383510.c (0x10383510) ---
typedef struct {
    int pad[9];
    void *alloc_fn;
    void *free_fn;
    void *ctx;
} Tree;

extern void func_10383E90(void);
extern void func_10383EA0(void);

void __cdecl func_10383510(Tree *t, void *alloc_fn, void *free_fn, void *ctx) {
    t->alloc_fn = (alloc_fn != 0) ? alloc_fn : (void *)func_10383E90;
    t->free_fn = (free_fn != 0) ? free_fn : (void *)func_10383EA0;
    t->ctx = ctx;
}

// --- repacked from src/auto/engine/func_10383550.c (0x10383550) ---
extern void (__stdcall *D_10757760)(void *);

void func_10383550(void *ptr)
{
    D_10757760(ptr);
}

// --- repacked from src/auto/engine/w10_func_10383560.c (0x10383560) ---
typedef struct Tree {
    struct Tree *left;
    struct Tree *right;
    int pad[4];
    int count;
} Tree;
void __cdecl func_10383580(Tree *t, Tree *n, Tree *sentinel);
void __cdecl func_10383560(Tree *t) {
    func_10383580(t, t->left, t);
    t->count = 0;
    t->left = t;
    t->right = t;
}

// --- repacked from src/auto/engine/w10_func_10383580.c (0x10383580) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
} Node;

typedef struct {
    int pad[10];
    void (__cdecl *free_fn)(Node *n, void *ctx);
    void *ctx;
} Tree;

void __cdecl func_10383580(Tree *t, Node *n, Node *sentinel) {
    if (n != sentinel) {
        func_10383580(t, n->left, sentinel);
        func_10383580(t, n->right, sentinel);
        t->free_fn(n, t->ctx);
    }
}

// --- repacked from src/auto/engine/func_103835C0.c (0x103835C0) ---
/* Engine.dll Shard A1-B: func_103835C0 (text_103830B0.obj) */
extern void func_10383560(void);

void func_103835C0(void) {
    func_10383560();
}

// --- repacked from src/auto/engine/w9_func_103835D0.c (0x103835D0) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
    struct Node *parent;
    int color;
    int pad[2];
    int count;
    int max_count;
    void *cmp;
    void *alloc_fn;
    void *free_fn;
    void *ctx;
    int f30;
} Tree;

extern void func_10383E90(void);
extern void func_10383EA0(void);

void __cdecl func_103835D0(Tree *t, int max_count, void *cmp) {
    t->cmp = cmp;
    t->alloc_fn = (void *)func_10383E90;
    t->free_fn = (void *)func_10383EA0;
    t->ctx = 0;
    t->count = 0;
    t->max_count = max_count;
    t->left = t;
    t->right = t;
    t->parent = t;
    t->color = 1;
    t->f30 = 0;
}

// --- repacked from src/auto/engine/w10_func_10383610.c (0x10383610) ---
typedef struct Tree {
    struct Tree *left;
    struct Tree *right;
    struct Tree *parent;
    int color;
    int pad[2];
    int count;
    int max_count;
    void *cmp;
    void *alloc_fn;
    void *free_fn;
    void *ctx;
    int f30;
} Tree;
void __cdecl func_10383610(Tree *dst, const Tree *src) {
    dst->cmp = src->cmp;
    dst->alloc_fn = src->alloc_fn;
    dst->free_fn = src->free_fn;
    dst->ctx = src->ctx;
    dst->count = 0;
    dst->max_count = src->max_count;
    dst->left = dst;
    dst->right = dst;
    dst->parent = dst;
    dst->color = 1;
    dst->f30 = src->f30;
}

// --- repacked from src/auto/engine/w11_func_10383660.c (0x10383660) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
    struct Node *parent;
    int color;
    int pad[2];
    int count;
} Node;
int __cdecl func_103836D0(Node *t);
int __cdecl func_10383760(Node *t, Node *root);
int __cdecl func_103837F0(Node *t, Node *root);
int __cdecl func_10383660(Node *t) {
    Node *root = t->left;
    if (root->color != 1) return 0;
    if (t->color != 1) return 0;
    if (t->right != t) return 0;
    if (root->parent != t) return 0;
    if (!func_103836D0(t)) return 0;
    if (!func_10383760(t, root)) return 0;
    return func_103837F0(t, root) == t->count;
}

// --- repacked from src/auto/engine/w10_func_103837F0.c (0x103837F0) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
} Node;

int __cdecl func_103837F0(Node *sentinel, Node *n) {
    if (n == sentinel) {
        return 0;
    }
    return 1 + func_103837F0(sentinel, n->right) + func_103837F0(sentinel, n->left);
}

// --- repacked from src/auto/engine/w2_func_10383830.c (0x10383830) ---
typedef struct S {
    int pad[8];
    int a, b, c, d, e;
} S;
int func_10383830(const S* x, const S* y) {
    if (x->a != y->a) return 0;
    if (x->b != y->b) return 0;
    if (x->c != y->c) return 0;
    if (x->d != y->d) return 0;
    return x->e == y->e;
}

// --- repacked from src/auto/engine/w2_func_103838F0.c (0x103838F0) ---
typedef struct RBNode { struct RBNode* left; struct RBNode* right; struct RBNode* parent; int color; void* key; } RBNode;
typedef struct RBTree { RBNode* root; RBNode* nil; int pad1[6]; int (__cdecl *cmp)(void*, void*); int pad2[3]; int allow_dups; } RBTree;

RBNode* func_103838F0(RBTree* tree, void* key) {
    RBNode* cur = tree->root;
    RBNode* best = 0;
    while (cur != (RBNode*)tree) {
        int c = tree->cmp(key, cur->key);
        if (c > 0) {
            cur = cur->right;
        } else if (c < 0) {
            best = cur;
            cur = cur->left;
        } else {
            if (!tree->allow_dups)
                return cur;
            best = cur;
            cur = cur->left;
        }
    }
    return best;
}

// --- repacked from src/auto/engine/w2_func_10383940.c (0x10383940) ---
typedef struct RBNode { struct RBNode* left; struct RBNode* right; struct RBNode* parent; int color; void* key; } RBNode;
typedef struct RBTree { RBNode* root; RBNode* nil; int pad1[6]; int (__cdecl *cmp)(void*, void*); int pad2[3]; int allow_dups; } RBTree;

RBNode* func_10383940(RBTree* tree, void* key) {
    RBNode* cur = tree->root;
    RBNode* best = 0;
    while (cur != (RBNode*)tree) {
        int c = tree->cmp(key, cur->key);
        if (c < 0) {
            cur = cur->left;
        } else if (c > 0) {
            best = cur;
            cur = cur->right;
        } else {
            if (!tree->allow_dups)
                return cur;
            best = cur;
            cur = cur->right;
        }
    }
    return best;
}

// --- repacked from src/auto/engine/w12_func_10383AA0.c (0x10383AA0) ---
typedef struct Node { struct Node *l, *r, *p; } Node;
void __cdecl func_10383AA0(Node *x) {
    Node *y = x->r;
    Node *z = y->l;
    Node *p;
    x->r = z;
    z->p = x;
    p = x->p;
    y->p = p;
    if (x == p->l) {
        p->l = y;
    } else {
        p->r = y;
    }
    y->l = x;
    x->p = y;
}

// --- repacked from src/auto/engine/w12_func_10383AD0.c (0x10383AD0) ---
typedef struct Node { struct Node *l, *r, *p; } Node;
void __cdecl func_10383AD0(Node *x) {
    Node *y = x->l;
    Node *z = y->r;
    Node *p;
    x->l = z;
    z->p = x;
    p = x->p;
    y->p = p;
    if (x == p->r) {
        p->r = y;
    } else {
        p->l = y;
    }
    y->r = x;
    x->p = y;
}

// --- repacked from src/auto/engine/w9_func_10383CA0.c (0x10383CA0) ---
typedef struct {
    int pad[9];
    void *(__cdecl *alloc_fn)(void *ctx);
    void *free_fn;
    void *ctx;
} Tree;

void __cdecl func_10383ED0(void *node, void *data);
void __cdecl func_10383990(Tree *t, void *node, void *key);

int __cdecl func_10383CA0(Tree *t, void *key, void *data) {
    void *node = t->alloc_fn(t->ctx);
    if (node != 0) {
        func_10383ED0(node, data);
        func_10383990(t, node, key);
        return 1;
    }
    return 0;
}

// --- repacked from src/auto/engine/w10_func_10383CE0.c (0x10383CE0) ---
typedef struct {
    int pad[10];
    void (__cdecl *free_fn)(void *n, void *ctx);
    void *ctx;
} Tree;
void __cdecl func_10383B00(Tree *t, void *n);
void __cdecl func_10383CE0(Tree *t, void *n) {
    func_10383B00(t, n);
    t->free_fn(n, t->ctx);
}

// --- repacked from src/auto/engine/w10_func_10383D00.c (0x10383D00) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
} Node;
Node *__cdecl func_10383D00(Node *sentinel) {
    Node *cur = sentinel->left;
    if (cur != sentinel) {
        Node *next;
        for (next = cur->left; next != sentinel; next = next->left) {
            cur = next;
        }
    }
    return (cur == sentinel) ? 0 : cur;
}

// --- repacked from src/auto/engine/w10_func_10383D30.c (0x10383D30) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
} Node;
Node *__cdecl func_10383D30(Node *sentinel) {
    Node *cur = sentinel->left;
    if (cur != sentinel) {
        Node *next;
        for (next = cur->right; next != sentinel; next = next->right) {
            cur = next;
        }
    }
    return (cur == sentinel) ? 0 : cur;
}

// --- repacked from src/auto/engine/w8_func_10383D60.c (0x10383D60) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
    struct Node *parent;
} Node;

Node *__cdecl func_10383D60(Node *sentinel, Node *n) {
    Node *p;
    if (n->right != sentinel) {
        Node *c;
        n = n->right;
        for (c = n->left; c != sentinel; c = c->left) {
            n = c;
        }
        return n;
    }
    p = n->parent;
    while (p != sentinel && n == p->right) {
        n = p;
        p = p->parent;
    }
    return (p == sentinel) ? 0 : p;
}

// --- repacked from src/auto/engine/w8_func_10383DA0.c (0x10383DA0) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
    struct Node *parent;
} Node;

Node *__cdecl func_10383DA0(Node *sentinel, Node *n) {
    Node *p;
    if (n->left != sentinel) {
        Node *c;
        n = n->left;
        for (c = n->right; c != sentinel; c = c->right) {
            n = c;
        }
        return n;
    }
    p = n->parent;
    while (p != sentinel && n == p->left) {
        n = p;
        p = p->parent;
    }
    return (p == sentinel) ? 0 : p;
}

// --- repacked from src/auto/engine/func_10383DE0.c (0x10383DE0) ---
typedef struct State3DE0 {
    int pad[12];
    int active;
} State3DE0;

void func_10383DE0(State3DE0 *state) {
    state->active = 1;
}

// --- repacked from src/auto/engine/w3_func_10383DF0.c (0x10383DF0) ---
int __cdecl func_10383DF0(const char* obj) {
    return *(const int*)(obj + 0x18);
}

// --- repacked from src/auto/engine/func_10383E90.c (0x10383E90) ---
extern void *(__stdcall *D_10757754)(int);

void *func_10383E90(void)
{
    return D_10757754(0x18);
}

// --- repacked from src/auto/engine/func_10383EA0.c (0x10383EA0) ---
extern void (__stdcall *D_10757760)(void *);

void func_10383EA0(void *ptr)
{
    D_10757760(ptr);
}

// --- repacked from src/auto/engine/w10_func_10383EB0.c (0x10383EB0) ---
typedef struct Node {
    struct Node *left;
    struct Node *right;
    struct Node *parent;
    int color;
    int pad;
    void *data;
} Node;
extern void *(__stdcall *D_10757754)(unsigned int);
Node *__cdecl func_10383EB0(void *data) {
    Node *n = (Node *)D_10757754(0x18);
    if (n != 0) {
        n->data = data;
        n->parent = 0;
        n->left = 0;
        n->right = 0;
    }
    return n;
}

// --- repacked from src/auto/engine/w2_func_10383ED0.c (0x10383ED0) ---
typedef struct N { struct N* l; struct N* r; struct N* p; int c; int f; void* key; } N; void func_10383ED0(N* n, void* k) { n->key = k; n->p = 0; n->l = 0; n->r = 0; }

// --- repacked from src/auto/engine/func_10383EF0.c (0x10383EF0) ---
extern void (__stdcall *D_10757760)(void *);

void func_10383EF0(void *ptr)
{
    D_10757760(ptr);
}

// --- repacked from src/auto/engine/w3_func_10383F00.c (0x10383F00) ---
int __cdecl func_10383F00(const char* obj) {
    return *(const int*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w3_func_10383F10.c (0x10383F10) ---
int __cdecl func_10383F10(const char* obj) {
    return *(const int*)(obj + 0x10);
}

// --- repacked from src/auto/engine/func_10383F20.c (0x10383F20) ---
typedef struct State3F20 {
    int pad[5];
    int value;
} State3F20;

void func_10383F20(State3F20 *state, int val) {
    state->value = val;
}

// --- repacked from src/auto/engine/w2_func_10383F30.c (0x10383F30) ---
typedef struct S { int a, b, c; } S;
int func_10383F30(const S* s) {
    return (s->c != 0 && s->a != 0 && s->b != 0);
}

// --- repacked from src/auto/engine/func_10383F90.c (0x10383F90) ---
/* Engine.dll Shard A1-B: func_10383F90 (text_103830B0.obj) */
extern void func_10383FA0(void);

void func_10383F90(void) {
    func_10383FA0();
}

// --- repacked from src/auto/engine/w2_func_10383FA0.c (0x10383FA0) ---
typedef struct H { void* a; struct H* b; struct H* c; } H; void func_10383FA0(H* h, void* a) { h->a = a; h->b = (H*)&h->b; h->c = (H*)&h->b; }

// --- repacked from src/auto/engine/w3_func_10383FC0.c (0x10383FC0) ---
typedef struct Meta {
    unsigned char pad[0x18];
    int count;
} Meta;
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    unsigned char pad[8];
    void *data;
} Node;
typedef struct {
    Meta *meta;
    Node head;
} List;
void func_10383FC0(List *l, Node *n, void *data) {
    Meta *m = l->meta;
    Node *h = &l->head;
    n->data = data;
    h->prev->next = n;
    h->prev = n;
    n->next = h;
    m->count++;
}
