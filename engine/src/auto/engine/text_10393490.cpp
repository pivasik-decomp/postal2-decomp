// --- repacked from src/auto/engine/w8_func_10393490.c (0x10393490) ---
typedef struct {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
} Rec;

extern void *(__stdcall *D_10757754)(unsigned int);
void __stdcall func_10393600(Rec *r, int arg);

Rec *__stdcall func_10393490(int a0, int a1, int a2, int a3, int a4) {
    Rec *r = (Rec *)D_10757754(0x14);
    r->f0 = a0;
    r->f4 = 0;
    r->f8 = a2;
    r->fc = a3;
    r->f10 = 0;
    func_10393600(r, a4);
    return r;
}

// --- repacked from src/auto/engine/func_10393730.c (0x10393730) ---
extern void *(__stdcall *D_10757754)(int);

struct Node373 {
    void *data;
    struct Node373 *next;
};

struct List373 {
    int f00;
    struct Node373 *head;
};

void __stdcall func_10393730(void *data, struct List373 *list)
{
    struct Node373 *node = (struct Node373 *)D_10757754(8);
    node->data = data;
    if (!list->head) {
        list->head = node;
        node->next = 0;
    } else {
        node->next = list->head;
        list->head = node;
    }
}

// --- repacked from src/auto/engine/func_10393900.c (0x10393900) ---
extern void *(__stdcall *D_10757754)(int);

struct Node390 { int data; struct Node390 *next; };

void __stdcall func_10393900(int data, struct Node390 **out)
{
    struct Node390 *n = (struct Node390 *)D_10757754(8);
    n->data = data;
    n->next = 0;
    *out = n;
}
