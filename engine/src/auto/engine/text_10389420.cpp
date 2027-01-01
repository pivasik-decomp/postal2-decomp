// --- repacked from src/auto/engine/func_1038A1F0.c (0x1038A1F0) ---
struct S8A1F0 {
    int a;
    int b;
    int c;
    int d;
};
extern struct S8A1F0 * (__stdcall *D_10757754)(int);
extern int D_10757760;
extern int __stdcall func_103A9300(int);
extern void __stdcall func_103A9410(int, int (__stdcall *)(int, int));
extern int __stdcall func_103A92E0(int, int);
extern void __stdcall func_103A9400(int, int (__stdcall *)(int, int));
extern int __stdcall func_103A9280(int, int);
extern void __stdcall func_103A9420(int, int);
extern int __stdcall func_1033A8A0(int);

struct S8A1F0 * __stdcall func_1038A1F0(int a) {
    struct S8A1F0 *s = D_10757754(16);
    s->a = a;
    s->b = func_103A9300(97);
    s->c = func_103A9300(97);
    func_103A9410(s->c, func_103A92E0);
    func_103A9400(s->c, func_103A9280);
    func_103A9420(s->b, D_10757760);
    s->d = func_1033A8A0(a);
    return s;
}

// --- repacked from src/auto/engine/func_1038A250.c (0x1038A250) ---
extern void __stdcall func_103A9370(void *);
extern void (__stdcall *D_10757760)(void *);

struct ObjA25 {
    int f00;
    void *f04;
    void *f08;
};

void __stdcall func_1038A250(struct ObjA25 *p)
{
    func_103A9370(p->f04);
    func_103A9370(p->f08);
    D_10757760(p);
}

// --- repacked from src/auto/engine/w3_func_1038A290.c (0x1038A290) ---
int __stdcall func_1038A290(const char* obj) {
    return *(const int*)(obj + 0x0);
}
