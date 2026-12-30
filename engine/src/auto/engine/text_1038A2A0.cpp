// --- repacked from src/auto/engine/func_1038A710.c (0x1038A710) ---
typedef struct NodeA710 {
    int pad[3];
    int field0c;
} NodeA710;

int __stdcall func_1038A710(const NodeA710 *node) {
    return node->field0c;
}

// --- repacked from src/auto/engine/w3_func_1038ACC0.c (0x1038ACC0) ---
void __stdcall func_1038ACC0(char* obj, int a, int b) {
    *(int*)(obj + 0x4) = a;
    *(int*)(obj + 0x8) = b;
}

// --- repacked from src/auto/engine/w4_func_1038ACE0.c (0x1038ACE0) ---
void __stdcall func_1038ACE0(char* obj, int v) {
    *(int*)(obj + 0xc) = v;
}

// --- repacked from src/auto/engine/w3_func_1038ACF0.c (0x1038ACF0) ---
void __stdcall func_1038ACF0(char* obj, int a, int b) {
    *(int*)(obj + 0x10) = a;
    *(int*)(obj + 0x14) = b;
}

// --- repacked from src/auto/engine/w4_func_1038AD10.c (0x1038AD10) ---
void __stdcall func_1038AD10(char* obj, int v) {
    *(int*)(obj + 0x18) = v;
}

// --- repacked from src/auto/engine/w3_func_1038AD20.c (0x1038AD20) ---
void __stdcall func_1038AD20(char* obj, int a, int b) {
    *(int*)(obj + 0x1c) = a;
    *(int*)(obj + 0x20) = b;
}

// --- repacked from src/auto/engine/func_1038AD40.c (0x1038AD40) ---
struct ObjAD4 { char pad[0x14]; int f14, f18, f1c; };
extern int __stdcall func_103A9520(int, int);

int __stdcall func_1038AD40(struct ObjAD4 *p, int a1)
{
    return func_103A9520(a1, p->f14);
}

// --- repacked from src/auto/engine/func_1038AD60.c (0x1038AD60) ---
struct ObjAD6 { char pad[0x14]; int f14, f18, f1c; };
extern int __stdcall func_103A9520(int, int);

int __stdcall func_1038AD60(struct ObjAD6 *p, int a1)
{
    return func_103A9520(a1, p->f18);
}

// --- repacked from src/auto/engine/func_1038AD80.c (0x1038AD80) ---
struct ObjAD8 { char pad[0x14]; int f14, f18, f1c; };
extern int __stdcall func_103A9520(int, int);

int __stdcall func_1038AD80(struct ObjAD8 *p, int a1)
{
    return func_103A9520(a1, p->f1c);
}

// --- repacked from src/auto/engine/func_1038ADA0.c (0x1038ADA0) ---
struct ObjADA { char pad[0x14]; int f14, f18, f1c; };
extern int __stdcall func_103A9600(int, int);

int __stdcall func_1038ADA0(struct ObjADA *p, int a1)
{
    return func_103A9600(a1, p->f14);
}

// --- repacked from src/auto/engine/func_1038ADD0.c (0x1038ADD0) ---
struct ObjADD { char pad[0x14]; int f14, f18, f1c; };
extern int __stdcall func_103A9600(int, int);

int __stdcall func_1038ADD0(struct ObjADD *p, int a1)
{
    return func_103A9600(a1, p->f18);
}

// --- repacked from src/auto/engine/func_1038AE00.c (0x1038AE00) ---
struct ObjAE0 { char pad[0x14]; int f14, f18, f1c; };
extern int __stdcall func_103A9600(int, int);

int __stdcall func_1038AE00(struct ObjAE0 *p, int a1)
{
    return func_103A9600(a1, p->f1c);
}

// --- repacked from src/auto/engine/func_1038AE30.c (0x1038AE30) ---
/* Engine.dll Shard A1-B: func_1038AE30 (text_1038A2A0.obj) */
void __stdcall func_1038AE30(int a0) {
    (void)a0;
}

// --- repacked from src/auto/engine/func_1038AE40.c (0x1038AE40) ---
/* Engine.dll Shard A1-B: func_1038AE40 (text_1038A2A0.obj) */
void __stdcall func_1038AE40(int a0) {
    (void)a0;
}

// --- repacked from src/auto/engine/w3_func_1038AE50.c (0x1038AE50) ---
int __stdcall func_1038AE50(const char* obj) {
    return *(const int*)(obj + 0x24);
}

// --- repacked from src/auto/engine/w4_func_1038AE60.c (0x1038AE60) ---
void __stdcall func_1038AE60(char* obj, int v) {
    *(int*)(obj + 0x24) = v;
}

// --- repacked from src/auto/engine/func_1038AE70.c (0x1038AE70) ---
extern void *(__stdcall *D_10757758)(int);
extern void *(__stdcall *D_10757754)(int);

struct NodeAE7 {
    struct NodeAE7 *f00;
    void *f04;
    struct NodeAE7 *f08;
};

struct ListAE7 {
    struct NodeAE7 *head;
    int count;
};

struct ListAE7 *func_1038AE70(void)
{
    struct ListAE7 *list = (struct ListAE7 *)D_10757758(8);
    list->head = (struct NodeAE7 *)D_10757754(12);
    list->head->f00 = list->head;
    list->head->f08 = list->head->f00;
    list->head->f04 = 0;
    list->count = 0;
    return list;
}

// --- repacked from src/auto/engine/func_1038AEA0.c (0x1038AEA0) ---
extern void __stdcall func_1038AEC0(void **);
extern void (__stdcall *D_10757760)(void *);

void __stdcall func_1038AEA0(void **list)
{
    func_1038AEC0(list);
    D_10757760(*list);
    D_10757760(list);
}

// --- repacked from src/auto/engine/w19_func_1038AEC0.c (0x1038AEC0) ---
extern void __stdcall func_1038AFE0(void *c, void **it);
extern void *__stdcall func_1038B000(void **it);
extern void __stdcall func_1038B190(void *item);
extern void __stdcall func_1038B5A0(void *item);

void __stdcall func_1038AEC0(void *c) {
    void *it;
    void *item;
    func_1038AFE0(c, &it);
    while ((item = func_1038B000(&it)) != 0) {
        func_1038B190(item);
        func_1038B5A0(item);
        func_1038AFE0(c, &it);
    }
}

// --- repacked from src/auto/engine/w3_func_1038AFD0.c (0x1038AFD0) ---
int __stdcall func_1038AFD0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w2_func_1038AFE0.c (0x1038AFE0) ---
typedef struct Node { void* next; void* val; } Node;
typedef struct Obj { Node* head; } Obj;
typedef struct Iter { Node* cur; } Iter;
void __stdcall func_1038AFE0(Obj* o, Iter* it) { it->cur = o->head->next; }

// --- repacked from src/auto/engine/w2_func_1038B000.c (0x1038B000) ---
typedef struct Node { struct Node* next; void* val; } Node;
typedef struct Iter { Node* cur; } Iter;
void* __stdcall func_1038B000(Iter* it) {
    Node* c = it->cur;
    void* v = c->val;
    it->cur = c->next;
    return v;
}

// --- repacked from src/auto/engine/func_1038B010.c (0x1038B010) ---
struct NodeB010 {
    int pad[14];
    int id;
};

extern void* __stdcall func_1038AFE0(void* list, void* iter);
extern struct NodeB010* __stdcall func_1038B000(void* iter);

struct NodeB010* __stdcall func_1038B010(void* list, int id) {
    void* iter;
    struct NodeB010* node;
    func_1038AFE0(list, &iter);
    while ((node = func_1038B000(&iter)) != 0) {
        if (node->id == id)
            return node;
    }
    return 0;
}

// --- repacked from src/auto/engine/w4_func_1038B190.c (0x1038B190) ---
typedef struct Node {
    struct Node *next;
    void *data;
    struct Node *prev;
} Node;
typedef struct {
    Node *head;
    int count;
} List;
typedef struct {
    int f0;
    List *list;
} Item;
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038B190(Item *it) {
    if (it->list) {
        Node *head = it->list->head;
        Node *n = head->next;
        while (n != head && n->data != it) {
            n = n->next;
        }
        n->next->prev = n->prev;
        n->prev->next = n->next;
        D_10757760(n);
        it->list->count--;
        it->list = 0;
    }
}
