// --- repacked from src/auto/engine/w3_func_1033B6F0.c (0x1033B6F0) ---
void __stdcall func_1033B6F0(char* obj) {
    *(int*)(obj + 0x0) = 0;
}

// --- repacked from src/auto/engine/w11_1033B770.c (0x1033B770) ---
struct Arg1 { char pad[0x10]; int f10; };
struct ObjB770 {
    unsigned int flags;
    char pad[0x10];
    int **ptrs;
    int pad18;
    int count;
    char pad2[0x24];
    int f44;
    int f48;
    int f4c;
};
extern int __cdecl func_1033ACD0(struct ObjB770 *o, struct Arg1 *a);
extern int __cdecl func_1033B860(struct ObjB770 *o);
extern int __cdecl func_1033B410(struct ObjB770 *o, int a2, int *out1, int a4, int a5, int *out2, int a7);
int __stdcall func_1033B770(struct ObjB770 *o, struct Arg1 *a, int a2, int *out1, int a4, int a5, int *out2, int a7) {
    int i;
    *out1 = 0;
    *out2 = 0;
    if (!(o->flags & 4)) {
        if (!(o->flags & 6)) {
            if (o->flags == 0) {
                o->f44 = a->f10;
            }
            if (func_1033ACD0(o, a))
                o->flags &= ~1u;
            else
                o->flags |= 1u;
        }
        if (func_1033B860(o))
            o->flags &= ~2u;
        else
            o->flags |= 2u;
        o->f48 = 0;
        o->f4c = 0;
    }
    if (func_1033B410(o, a2, out1, a4, a5, out2, a7))
        o->flags &= ~4u;
    else
        o->flags |= 4u;
    if (!(o->flags & 6)) {
        for (i = 0; i < o->count; i++) {
            *o->ptrs[i] = 0;
        }
        o->count = 0;
        if (o->flags == 0) return 1;
    }
    return 0;
}

// --- repacked from src/auto/engine/w8_func_1033B8D0_4.c (0x1033B8D0) ---
extern void *(__stdcall *D_10757754)(int sz);
extern void __stdcall func_1033B900(void *p, void *q, int n);
void *__stdcall func_1033B8D0(int n)
{
    void *p = D_10757754(0x1c);
    void *q = D_10757754(n * 4);
    func_1033B900(p, q, n);
    return p;
}

// --- repacked from src/auto/engine/w10_1033B900.c (0x1033B900) ---
struct Pair { int a; int b; };
extern void __stdcall func_1033B920(struct Pair *p);
void __stdcall func_1033B900(struct Pair *p, int a, int b) {
    p->a = a;
    p->b = b;
    func_1033B920(p);
}

// --- repacked from src/auto/engine/w8_func_1033B940_4.c (0x1033B940) ---
extern void (__stdcall *D_10757760)(void *p);
struct Box { void *data; };
void __stdcall func_1033B940(struct Box *b)
{
    D_10757760(b->data);
    D_10757760(b);
}

// --- repacked from src/auto/engine/w5_func_1033B960.c (0x1033B960) ---
int __stdcall func_1033B960(const char* obj) {
    return *(const int*)(obj + 0xc);
}
