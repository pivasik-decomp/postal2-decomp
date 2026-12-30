// --- repacked from src/auto/engine/w3_func_1038EEA0.c (0x1038EEA0) ---
void __stdcall func_1038EEA0(char* obj, float v) {
    *(float*)(obj + 0x10) = v;
}

// --- repacked from src/auto/engine/w3_func_1038EEB0.c (0x1038EEB0) ---
void __stdcall func_1038EEB0(char* obj, int a, int b, int c) {
    *(int*)(obj + 0x14) = a;
    *(int*)(obj + 0x18) = b;
    *(int*)(obj + 0x1c) = c;
}

// --- repacked from src/auto/engine/w4_func_1038EF90.c (0x1038EF90) ---
typedef struct Node {
    struct Node *next;
    void *data;
    struct Node *prev;
} Node;
typedef struct {
    int f0, f4;
    Node *head;
    int pad[5];
    int count;
} List;
typedef struct {
    int f0;
    List *list;
} Item;
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038EF90(Item *it) {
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

// --- repacked from src/auto/engine/w19_func_1038EFE0.c (0x1038EFE0) ---
typedef struct SEFE0 {
    char pad[0x10];
    float f10;
    float f14;
    float f18;
    float f1c;
} SEFE0;

extern void __stdcall func_1038ED40(SEFE0 *s, void **it);
extern void *__stdcall func_1038ED60(void **it);
extern void __stdcall func_1038EAC0(void *item, float scale);

void __stdcall func_1038EFE0(SEFE0 *s, float scale) {
    void *it;
    void *item;
    func_1038ED40(s, &it);
    while ((item = func_1038ED60(&it)) != 0) {
        func_1038EAC0(item, scale);
    }
    s->f10 *= scale;
    s->f14 *= scale;
    s->f18 *= scale;
    s->f1c *= scale;
}

// --- repacked from src/auto/engine/func_1038F050.c (0x1038F050) ---
extern void* __stdcall func_1038ED40(void* list, void* iter);
extern void* __stdcall func_1038ED60(void* iter);
extern void __stdcall func_1038EAC0(void* node, void* ctx);

void __stdcall func_1038F050(void* list, void* ctx) {
    void* iter;
    void* node;
    func_1038ED40(list, &iter);
    while ((node = func_1038ED60(&iter)) != 0) {
        func_1038EAC0(node, ctx);
    }
}

// --- repacked from src/auto/engine/func_1038F090.c (0x1038F090) ---
extern int D_107585E0;

int func_1038F090(void)
{
    return D_107585E0;
}

// --- repacked from src/auto/engine/func_1038F0A0.c (0x1038F0A0) ---
extern void *(__stdcall *D_10757754)(int);

struct PairF0A { int f00, f04; };

struct PairF0A *__stdcall func_1038F0A0(int a0, int a1)
{
    struct PairF0A *p = (struct PairF0A *)D_10757754(8);
    p->f00 = a0;
    p->f04 = a1;
    return p;
}

// --- repacked from src/auto/engine/func_1038F0C0.c (0x1038F0C0) ---
/* Engine.dll Shard A1-B: func_1038F0C0 (text_1038EEA0.obj) */
extern void (*D_10757760)(void);

void func_1038F0C0(void) {
    D_10757760();
}

// --- repacked from src/auto/engine/func_1038F200.c (0x1038F200) ---
int __stdcall func_1038F200(int obj) {
    (void)obj;
    return 0;
}

// --- repacked from src/auto/engine/func_1038FBD0.c (0x1038FBD0) ---
/* Engine.dll Shard A1-B: func_1038FBD0 (text_1038EEA0.obj) */
void __stdcall func_1038FBD0(int a0, int a1, int a2) {
    (void)a0;
    (void)a1;
    (void)a2;
}
