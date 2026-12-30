// --- repacked from src/auto/engine/w3_func_103381F0.c (0x103381F0) ---
int __stdcall func_103381F0(const char* obj) {
    return *(const int*)(obj + 0x24);
}

// --- repacked from src/auto/engine/w3_func_10338200.c (0x10338200) ---
int __stdcall func_10338200(const char* obj) {
    return *(const int*)(obj + 0x2c);
}

// --- repacked from src/auto/engine/w3_func_10338210.c (0x10338210) ---
int __stdcall func_10338210(const char* obj) {
    return *(const int*)(obj + 0x30);
}

// --- repacked from src/auto/engine/w3_func_10338220.c (0x10338220) ---
int __stdcall func_10338220(const char* obj) {
    return *(const int*)(obj + 0x28);
}

// --- repacked from src/auto/engine/w3_func_103383B0.c (0x103383B0) ---
int __stdcall func_103383B0(const char* obj) {
    return *(const int*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w3_func_103383C0.c (0x103383C0) ---
int __stdcall func_103383C0(const char* obj) {
    return *(const int*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w8_func_10338460_8.c (0x10338460) ---
extern void *(__stdcall *D_10757754)(int sz);
struct Node { int val; struct Node *next; };
struct List { int pad[7]; struct Node *head; };
void __stdcall func_10338460(struct List *list, int val)
{
    struct Node *n = (struct Node *)D_10757754(8);
    n->val = val;
    n->next = list->head;
    list->head = n;
}

// --- repacked from src/auto/engine/w3_func_103384A0.c (0x103384A0) ---
void __stdcall func_103384A0(char* obj) {
    *(int*)(obj + 0x4) = 0;
}

// --- repacked from src/auto/engine/w3_func_103385C0.c (0x103385C0) ---
int __stdcall func_103385C0(const char* obj) {
    return *(const int*)(obj + 0x88);
}

// --- repacked from src/auto/engine/w4_func_103385D0.c (0x103385D0) ---
void __stdcall func_103385D0(char* obj, int v) {
    *(int*)(obj + 0x88) = v;
}

// --- repacked from src/auto/engine/w8_func_10338810_4.c (0x10338810) ---
extern void (__stdcall *D_10757764)(void *p);
struct Node { int f0; struct Node *prev; struct Node *next; struct List *list; };
struct List { int f0[3]; struct Node *head; int f10; int count; };
void __stdcall func_10338810(struct Node *n)
{
    struct List *list = n->list;
    if (list->head == n)
        list->head = (n->prev == n) ? 0 : n->next;
    n->next->prev = n->prev;
    n->prev->next = n->next;
    D_10757764(n);
    list->count--;
}

// --- repacked from src/auto/engine/w5_func_103388F0.c (0x103388F0) ---
int __stdcall func_103388F0(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w10_10338920_v2.c (0x10338920) ---
struct Box34 { int a; int b; char pad[0x2c]; };
extern void __stdcall func_1033C3B0(struct Box34 *bx, int c, int d);
void __stdcall func_10338920(int a, int b, int c, int d) {
    struct Box34 bx;
    bx.b = b;
    bx.a = a;
    func_1033C3B0(&bx, c, d);
}

// --- repacked from src/auto/engine/w10_10338A10_v2.c (0x10338A10) ---
struct Node8A10 {
    struct ListHead *owner;
    struct Node8A10 *next;
    struct Node8A10 *prev;
    char pad[0xc];
    int f18;
    char pad2[0x24];
    char sub[4];
};
struct ListHead {
    char pad[8];
    struct Node8A10 *head;
    int pad_c;
    int count;
    char pad2[0x30];
    int pool;
    char pad3[0x34];
    int f7c;
};
extern struct ListHead *__stdcall func_103388F0(int a);
extern struct Node8A10 *(__stdcall *D_107577EC)(int *pool);
extern void __stdcall func_10338B10(struct Node8A10 *n);
extern void __stdcall func_1033C210(char *sub, int a);
struct Node8A10 *__stdcall func_10338A10(int a) {
    struct ListHead *h = func_103388F0(a);
    struct Node8A10 *n = D_107577EC(&h->pool);
    if (n) {
        h->count++;
        func_10338B10(n);
        n->f18 = h->f7c;
        n->owner = h;
        func_1033C210(n->sub, a);
        if (!h->head) {
            n->next = n;
            n->prev = n;
        } else {
            n->next = h->head->next;
            n->prev = h->head;
            n->next->prev = n;
            n->prev->next = n;
        }
        h->head = n;
    }
    return n;
}

// --- repacked from src/auto/engine/w9_10338A90.c (0x10338A90) ---
struct ListHead {
    char pad[8];
    struct Node *head;
    int pad_c;
    int count;
    char pad2[0x30];
    int pool;
};
struct Node {
    struct ListHead *owner;
    struct Node *next;
    struct Node *prev;
    char pad[0x24];
    void *data;
    int pad_34;
    int pad_38;
    unsigned int flags;
    char sub[4];
};
extern void (__stdcall *D_10757764)(void *p);
extern void *__stdcall func_1033C3F0(void *sub);
extern void __stdcall func_1033C210(void *sub, int v);
extern void (__stdcall *D_107577F0)(int *pool, void *node);
void __stdcall func_10338A90(struct Node *n) {
    struct ListHead *owner;
    if (n->flags & 1) {
        D_10757764(n->data);
        D_10757764(func_1033C3F0(n->sub));
        n->flags &= ~1u;
    }
    func_1033C210(n->sub, 0);
    owner = n->owner;
    if (owner->head == n) {
        owner->head = (n->prev == n) ? 0 : n->prev;
    }
    n->prev->next = n->next;
    n->next->prev = n->prev;
    D_107577F0(&n->owner->pool, n);
    owner->count--;
}

// --- repacked from src/auto/engine/w5_func_10338B70.c (0x10338B70) ---
int __stdcall func_10338B70(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w3_func_10338B90.c (0x10338B90) ---
float __stdcall func_10338B90(const char* obj) {
    return *(const float*)(obj + 0x18);
}

// --- repacked from src/auto/engine/w10_10338BB0.c (0x10338BB0) ---
struct Obj8BB0 {
    char pad0[0x18];
    float eps;
    char pad1[0x10];
    void (__stdcall *cb)(struct Obj8BB0 *o);
    int f30;
    char pad2[0xc];
    char sub[8];
    float minx, miny, minz;
    float maxx, maxy, maxz;
};
extern void __stdcall func_10338F10(struct Obj8BB0 *o);
extern void __stdcall func_1033C350(char *sub, int a, int b);
void __stdcall func_10338BB0(struct Obj8BB0 *o) {
    if (o->cb) o->cb(o);
    if (o->f30) func_10338F10(o);
    func_1033C350(o->sub, 0, 0);
    o->minx -= o->eps;
    o->miny -= o->eps;
    o->minz -= o->eps;
    o->maxx += o->eps;
    o->maxy += o->eps;
    o->maxz += o->eps;
}

// --- repacked from src/auto/engine/w10_10338C20.c (0x10338C20) ---
struct Obj8C20 {
    char pad0[0x10];
    int f10;
    int f14;
    char pad1[0x14];
    void (__stdcall *cb)(struct Obj8C20 *o);
    int f30;
    char pad2[0xc];
    char sub[4];
    int f44;
};
extern void __stdcall func_10338F10(struct Obj8C20 *o);
extern void __stdcall func_10385AC0(char *buf, float eps, int arg, int f10, int f14, int f44);
extern void __stdcall func_1033C350(char *sub, char *buf, int b);
void __stdcall func_10338C20(struct Obj8C20 *o, int arg) {
    char buf[0x40];
    char *p;
    if (o->cb) o->cb(o);
    if (o->f30) func_10338F10(o);
    p = 0;
    if (o->f10 && o->f14) {
        func_10385AC0(buf, 0.0001f, arg, o->f10, o->f14, o->f44);
        p = buf;
    }
    func_1033C350(o->sub, p, 0);
}

// --- repacked from src/auto/engine/w3_func_10338CA0.c (0x10338CA0) ---
char* __stdcall func_10338CA0(char* obj) {
    return obj + 0x40;
}

// --- repacked from src/auto/engine/w4_func_10338CD0.c (0x10338CD0) ---
void __stdcall func_10338CD0(char* obj, int v) {
    *(int*)(obj + 0x10) = v;
}

// --- repacked from src/auto/engine/w3_func_10338CE0.c (0x10338CE0) ---
int __stdcall func_10338CE0(const char* obj) {
    return *(const int*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w4_func_10338CF0.c (0x10338CF0) ---
void __stdcall func_10338CF0(char* obj, int v) {
    *(int*)(obj + 0x14) = v;
}

// --- repacked from src/auto/engine/w3_func_10338D00.c (0x10338D00) ---
int __stdcall func_10338D00(const char* obj) {
    return *(const int*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w4_func_10338D10.c (0x10338D10) ---
void __stdcall func_10338D10(char* obj, int v) {
    *(int*)(obj + 0x74) = v;
}

// --- repacked from src/auto/engine/w3_func_10338D20.c (0x10338D20) ---
int __stdcall func_10338D20(const char* obj) {
    return *(const int*)(obj + 0x74);
}

// --- repacked from src/auto/engine/w3_func_10338D80.c (0x10338D80) ---
int __stdcall func_10338D80(const char* obj) {
    return *(const int*)(obj + 0x24);
}

// --- repacked from src/auto/engine/w4_func_10338D90.c (0x10338D90) ---
void __stdcall func_10338D90(char* obj, int v) {
    *(int*)(obj + 0x24) = v;
}

// --- repacked from src/auto/engine/w9_10338DA0.c (0x10338DA0) ---
struct Node8DA0 {
    char pad[0x30];
    void *f30;
    int f34;
    int pad_38;
    unsigned int flags;
    char sub[4];
};
extern void (__stdcall *D_10757764)(void *p);
extern void *__stdcall func_1033C3F0(void *sub);
extern void __stdcall func_1033C400(void *sub, int v);
void __stdcall func_10338DA0(struct Node8DA0 *n, void *p, int v, int subarg, int own) {
    if (n->flags & 1) {
        D_10757764(n->f30);
        D_10757764(func_1033C3F0(n->sub));
        n->flags &= ~1u;
    }
    n->f30 = p;
    n->f34 = v;
    if (p) {
        func_1033C400(n->sub, subarg);
        if (own) n->flags |= 1u;
        else n->flags &= ~1u;
    } else {
        func_1033C400(n->sub, v);
    }
}
