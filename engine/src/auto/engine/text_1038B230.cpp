#include <string.h>
#include <stdlib.h>

// --- repacked from src/auto/engine/func_1038B230.c (0x1038B230) ---
struct Obj {
    int pad0[2];
    void *a8;
    void *ac;
    void *a10;
    void *a14;
    void *a18;
    void *a1c;
    void *a20;
    void *a24;
    int pad28[2];
    void *a30;
    void *a34;
    int a38;
    int pad3c[5];
    int a50;
};
extern void *(__stdcall *D_10757758)(int);
extern void *(__stdcall *D_10757754)(int);
extern void *__stdcall func_103A9300(int);
extern void *func_103A96C0(void);
extern void __stdcall func_1038B2D0(struct Obj *);
extern void __stdcall func_1038B1E0(struct Obj *, int);

struct Obj *__stdcall func_1038B230(int p1, int p2) {
    struct Obj *o = (struct Obj *)D_10757758(0x5c);
    o->a8 = D_10757754(0xc);
    o->ac = D_10757754(0xc);
    o->a10 = D_10757754(0xc);
    o->a14 = D_10757754(0xc);
    o->a18 = func_103A9300(0x11);
    o->a1c = func_103A9300(0x11);
    o->a20 = func_103A9300(0x11);
    o->a24 = func_103A9300(0x11);
    o->a50 = 0x100;
    o->a30 = D_10757758(0x2000);
    o->a34 = func_103A96C0();
    func_1038B2D0(o);
    func_1038B1E0(o, p1);
    o->a38 = p2;
    return o;
}

// --- repacked from src/auto/engine/w4_func_1038B2D0.c (0x1038B2D0) ---
typedef struct Node { struct Node *next; int count; struct Node *prev; } Node;
typedef struct {
    int f0, f4;
    Node *l8, *lc, *l10, *l14;
    int pad[4];
    int f28, f2c;
    void *bits;
    void *obj34;
    int f38;
    float f3c;
    int f40, f44, f48, f4c;
    int n50;
    float f54, f58;
} Obj;
void __stdcall func_103A9920(void *p);
void __stdcall func_1038B2D0(Obj *o) {
    o->f38 = 0;
    o->f0 = 0;
    o->f4 = 0;
    o->f28 = 0;
    o->f2c = 0;
    o->f40 = 0;
    o->f44 = 0;
    o->f4c = 0;
    o->f48 = 0;
    o->f3c = 1.0f;
    o->f54 = 1.0f;
    o->f58 = 1.0f;
    o->l8->next = o->l8;
    o->l8->prev = o->l8->next;
    o->l8->count = 0;
    o->lc->next = o->lc;
    o->lc->prev = o->lc->next;
    o->lc->count = 0;
    o->l10->next = o->l10;
    o->l10->prev = o->l10->next;
    o->l10->count = 0;
    o->l14->next = o->l14;
    o->l14->prev = o->l14->next;
    o->l14->count = 0;
    func_103A9920(o->obj34);
    memset(o->bits, 0, (o->n50 * o->n50) / 8);
}

// --- repacked from src/auto/engine/w3_func_1038BA40.c (0x1038BA40) ---
int __stdcall func_1038BA40(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1038BA50.c (0x1038BA50) ---
int __stdcall func_1038BA50(const char* obj) {
    return *(const int*)(obj + 0x38);
}

// --- repacked from src/auto/engine/w3_func_1038BA60.c (0x1038BA60) ---
int __stdcall func_1038BA60(const char* obj) {
    return *(const int*)(obj + 0x2c);
}

// --- repacked from src/auto/engine/w3_func_1038BA70.c (0x1038BA70) ---
int __stdcall func_1038BA70(const char* obj) {
    return *(const int*)(obj + 0x28);
}

// --- repacked from src/auto/engine/w3_func_1038BA80.c (0x1038BA80) ---
float __stdcall func_1038BA80(const char* obj) {
    return *(const float*)(obj + 0x3c);
}

// --- repacked from src/auto/engine/w3_func_1038BA90.c (0x1038BA90) ---
int __stdcall func_1038BA90(const char* obj) {
    return *(const int*)(obj + 0x40);
}

// --- repacked from src/auto/engine/w3_func_1038BAA0.c (0x1038BAA0) ---
int __stdcall func_1038BAA0(const char* obj) {
    return *(const int*)(obj + 0x44);
}

// --- repacked from src/auto/engine/w3_func_1038BAB0.c (0x1038BAB0) ---
int __stdcall func_1038BAB0(const char* obj) {
    return *(const int*)(obj + 0x48);
}

// --- repacked from src/auto/engine/func_1038BAC0.c (0x1038BAC0) ---
typedef struct NodeBAC0 {
    int pad[19];
    int field4c;
} NodeBAC0;

int __stdcall func_1038BAC0(const NodeBAC0 *node) {
    return node->field4c;
}

// --- repacked from src/auto/engine/w2_func_1038BAD0.c (0x1038BAD0) ---
typedef struct Node { void* next; void* val; } Node;
typedef struct Obj { int pad[2]; Node* head; } Obj;
typedef struct Iter { Node* cur; } Iter;
void __stdcall func_1038BAD0(Obj* o, Iter* it) { it->cur = o->head->next; }

// --- repacked from src/auto/engine/w2_func_1038BAF0.c (0x1038BAF0) ---
typedef struct Node { struct Node* next; void* val; } Node;
typedef struct Iter { Node* cur; } Iter;
void* __stdcall func_1038BAF0(Iter* it) {
    Node* c = it->cur;
    void* v = c->val;
    it->cur = c->next;
    return v;
}

// --- repacked from src/auto/engine/w2_func_1038BB00.c (0x1038BB00) ---
typedef struct Node { void* next; void* val; } Node;
typedef struct Obj { int pad[3]; Node* head; } Obj;
typedef struct Iter { Node* cur; } Iter;
void __stdcall func_1038BB00(Obj* o, Iter* it) { it->cur = o->head->next; }

// --- repacked from src/auto/engine/w2_func_1038BB20.c (0x1038BB20) ---
typedef struct Node { struct Node* next; void* val; } Node;
typedef struct Iter { Node* cur; } Iter;
void* __stdcall func_1038BB20(Iter* it) {
    Node* c = it->cur;
    void* v = c->val;
    it->cur = c->next;
    return v;
}

// --- repacked from src/auto/engine/w2_func_1038BB30.c (0x1038BB30) ---
typedef struct Node { void* next; void* val; } Node;
typedef struct Obj { int pad[5]; Node* head; } Obj;
typedef struct Iter { Node* cur; } Iter;
void __stdcall func_1038BB30(Obj* o, Iter* it) { it->cur = o->head->next; }

// --- repacked from src/auto/engine/w2_func_1038BB50.c (0x1038BB50) ---
typedef struct Node { struct Node* next; void* val; } Node;
typedef struct Iter { Node* cur; } Iter;
void* __stdcall func_1038BB50(Iter* it) {
    Node* c = it->cur;
    void* v = c->val;
    it->cur = c->next;
    return v;
}

// --- repacked from src/auto/engine/w2_func_1038BB60.c (0x1038BB60) ---
typedef struct Node { void* next; void* val; } Node;
typedef struct Obj { int pad[4]; Node* head; } Obj;
typedef struct Iter { Node* cur; } Iter;
void __stdcall func_1038BB60(Obj* o, Iter* it) { it->cur = o->head->next; }

// --- repacked from src/auto/engine/w2_func_1038BB80.c (0x1038BB80) ---
typedef struct Node { struct Node* next; void* val; } Node;
typedef struct Iter { Node* cur; } Iter;
void* __stdcall func_1038BB80(Iter* it) {
    Node* c = it->cur;
    void* v = c->val;
    it->cur = c->next;
    return v;
}

// --- repacked from src/auto/engine/func_1038BB90.c (0x1038BB90) ---
typedef struct S { int pad[6]; int table; } S;
extern int __stdcall func_103A9520(const char *name, int table);
int __stdcall func_1038BB90(S *s, const char *name) {
    return func_103A9520(name, s->table);
}

// --- repacked from src/auto/engine/func_1038BBB0.c (0x1038BBB0) ---
typedef struct S { int pad[7]; int table; } S;
extern int __stdcall func_103A9520(const char *name, int table);
int __stdcall func_1038BBB0(S *s, const char *name) {
    return func_103A9520(name, s->table);
}

// --- repacked from src/auto/engine/func_1038BBD0.c (0x1038BBD0) ---
typedef struct S { int pad[9]; int table; } S;
extern int __stdcall func_103A9520(const char *name, int table);
int __stdcall func_1038BBD0(S *s, const char *name) {
    return func_103A9520(name, s->table);
}

// --- repacked from src/auto/engine/func_1038BBF0.c (0x1038BBF0) ---
typedef struct S { int pad[8]; int table; } S;
extern int __stdcall func_103A9520(const char *name, int table);
int __stdcall func_1038BBF0(S *s, const char *name) {
    return func_103A9520(name, s->table);
}

// --- repacked from src/auto/engine/func_1038BC10.c (0x1038BC10) ---
typedef struct Cont { char pad[0x40]; int count; } Cont;
extern void __stdcall func_1038BAD0(Cont *c, void **it);
extern void *__stdcall func_1038BAF0(void **it);
extern int __cdecl func_1038BC70(const void *a, const void *b);
void __stdcall func_1038BC10(Cont *c, void **arr) {
    void *it;
    void *item;
    int i = 0;
    func_1038BAD0(c, &it);
    while ((item = func_1038BAF0(&it)) != 0) {
        arr[i++] = item;
    }
    qsort(arr, c->count, sizeof(void *), func_1038BC70);
}

// --- repacked from src/auto/engine/w2_func_1038BC70.c (0x1038BC70) ---
int func_1038BC70(const char*** a, const char*** b) {
    return strcmp(**a, **b);
}

// --- repacked from src/auto/engine/func_1038BCC0.c (0x1038BCC0) ---
typedef struct Cont { char pad[0x44]; int count; } Cont;
extern void __stdcall func_1038BB00(Cont *c, void **it);
extern void *__stdcall func_1038BB20(void **it);
extern int __cdecl func_1038BD20(const void *a, const void *b);
void __stdcall func_1038BCC0(Cont *c, void **arr) {
    void *it;
    void *item;
    int i = 0;
    func_1038BB00(c, &it);
    while ((item = func_1038BB20(&it)) != 0) {
        arr[i++] = item;
    }
    qsort(arr, c->count, sizeof(void *), func_1038BD20);
}

// --- repacked from src/auto/engine/w2_func_1038BD20.c (0x1038BD20) ---
int func_1038BD20(const char*** a, const char*** b) {
    return strcmp(**a, **b);
}

// --- repacked from src/auto/engine/func_1038BD70.c (0x1038BD70) ---
typedef struct Cont { char pad[0x4c]; int count; } Cont;
extern void __stdcall func_1038BB60(Cont *c, void **it);
extern void *__stdcall func_1038BB80(void **it);
extern int __cdecl func_1038BDD0(const void *a, const void *b);
void __stdcall func_1038BD70(Cont *c, void **arr) {
    void *it;
    void *item;
    int i = 0;
    func_1038BB60(c, &it);
    while ((item = func_1038BB80(&it)) != 0) {
        arr[i++] = item;
    }
    qsort(arr, c->count, sizeof(void *), func_1038BDD0);
}

// --- repacked from src/auto/engine/w2_func_1038BDD0.c (0x1038BDD0) ---
int func_1038BDD0(const char*** a, const char*** b) {
    return strcmp(**a, **b);
}

// --- repacked from src/auto/engine/func_1038BE20.c (0x1038BE20) ---
typedef struct Cont { char pad[0x48]; int count; } Cont;
extern void __stdcall func_1038BB30(Cont *c, void **it);
extern void *__stdcall func_1038BB50(void **it);
extern int __cdecl func_1038BE80(const void *a, const void *b);
void __stdcall func_1038BE20(Cont *c, void **arr) {
    void *it;
    void *item;
    int i = 0;
    func_1038BB30(c, &it);
    while ((item = func_1038BB50(&it)) != 0) {
        arr[i++] = item;
    }
    qsort(arr, c->count, sizeof(void *), func_1038BE80);
}

// --- repacked from src/auto/engine/w2_func_1038BE80.c (0x1038BE80) ---
int func_1038BE80(const char*** a, const char*** b) {
    return strcmp(**a, **b);
}

// --- repacked from src/auto/engine/func_1038BED0.c (0x1038BED0) ---
extern int __stdcall func_1038BB90(void *c, char *name);
extern void __cdecl func_1038BF30(char **name);
char *__stdcall func_1038BED0(void *c1, void *c2, const char *src, char *dst, int len) {
    strncpy(dst, src, len);
    while (func_1038BB90(c1, dst) || (c2 && func_1038BB90(c2, dst))) {
        func_1038BF30(&dst);
    }
    return dst;
}

// --- repacked from src/auto/engine/func_1038C010.c (0x1038C010) ---
extern int __stdcall func_1038BBB0(void *c, char *name);
extern void __cdecl func_1038BF30(char **name);
char *__stdcall func_1038C010(void *c1, void *c2, const char *src, char *dst, int len) {
    char *p = dst;
    strncpy(p, src, len);
    while (func_1038BBB0(c1, p) || (c2 && func_1038BBB0(c2, p))) {
        func_1038BF30(&dst);
    }
    return p;
}

// --- repacked from src/auto/engine/func_1038C070.c (0x1038C070) ---
extern int __stdcall func_1038BBF0(void *c, char *name);
extern void __cdecl func_1038BF30(char **name);
char *__stdcall func_1038C070(void *c1, void *c2, const char *src, char *dst, int len) {
    char *p = dst;
    strncpy(p, src, len);
    while (func_1038BBF0(c1, p) || (c2 && func_1038BBF0(c2, p))) {
        func_1038BF30(&dst);
    }
    return p;
}

// --- repacked from src/auto/engine/func_1038C0D0.c (0x1038C0D0) ---
extern int __stdcall func_1038BBD0(void *c, char *name);
extern void __cdecl func_1038BF30(char **name);
char *__stdcall func_1038C0D0(void *c1, void *c2, const char *src, char *dst, int len) {
    char *p = dst;
    strncpy(p, src, len);
    while (func_1038BBD0(c1, p) || (c2 && func_1038BBD0(c2, p))) {
        func_1038BF30(&dst);
    }
    return p;
}

// --- repacked from src/auto/engine/w2_func_1038C130.c (0x1038C130) ---
typedef struct S { int pad[16]; int a, b, c, d; } S;
int __stdcall func_1038C130(const S* s) {
    return (s->c + s->d + s->b + s->a) == 0;
}

// --- repacked from src/auto/engine/w3_func_1038C150.c (0x1038C150) ---
float __stdcall func_1038C150(const char* obj) {
    return *(const float*)(obj + 0x54);
}

// --- repacked from src/auto/engine/w3_func_1038C160.c (0x1038C160) ---
float __stdcall func_1038C160(const char* obj) {
    return *(const float*)(obj + 0x58);
}

// --- repacked from src/auto/engine/w4_func_1038C180.c (0x1038C180) ---
void __stdcall func_1038C180(char* obj, int v) {
    *(int*)(obj + 0x38) = v;
}

// --- repacked from src/auto/engine/w3_func_1038C1B0.c (0x1038C1B0) ---
void __stdcall func_1038C1B0(char* obj, float v) {
    *(float*)(obj + 0x3c) = v;
}

// --- repacked from src/auto/engine/func_1038C1C0.c (0x1038C1C0) ---
extern void *(__stdcall *D_10757754)(unsigned int size);
extern void __stdcall func_1038C220(void *item);
extern void __stdcall func_103A9440(int id, void *item, void *table);

typedef struct ListNode {
    struct ListNode *next;
    void *item;
    struct ListNode *prev;
} ListNode;

void __stdcall func_1038C1C0(void *list, void *item) {
    ListNode *node;
    void **owner_slot = (void **)((char *)item + 0x04);
    ListNode **head_slot = (ListNode **)((char *)list + 0x08);
    if (*owner_slot != 0 && *owner_slot == list) {
        return;
    }
    if (*owner_slot != 0) {
        func_1038C220(item);
    }
    node = (ListNode *)D_10757754(sizeof(ListNode));
    node->item = item;
    node->prev = (*head_slot)->prev;
    (*head_slot)->prev->next = node;
    (*head_slot)->prev = node;
    node->next = *head_slot;
    func_103A9440(*(int *)item, item, *(void **)((char *)list + 0x18));
    *owner_slot = list;
    (*(int *)((char *)list + 0x40))++;
}
