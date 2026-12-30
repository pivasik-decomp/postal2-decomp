// --- repacked from src/auto/engine/w9_10337020.c (0x10337020) ---
struct Obj7020 {
    char pad[8];
    void *f8;
    void *fc;
    void *f10;
    void *f14;
};
extern void __stdcall func_1033B940(void *p);
extern void __stdcall func_1033B700(void *p);
extern void (__stdcall *D_10757760)(void *p);
void __stdcall func_10337020(struct Obj7020 *o) {
    func_1033B940(o->fc);
    func_1033B700(o->f10);
    D_10757760(o->f14);
    D_10757760(o->f8);
    D_10757760(o);
}

// --- repacked from src/auto/engine/w10_10337410.c (0x10337410) ---
struct Obj7410 { char pad[0xc]; void *fc; };
extern void __stdcall func_1033B940(void *p);
extern void *__stdcall func_1033B8D0(int n);
void __stdcall func_10337410(struct Obj7410 *o, int n) {
    func_1033B940(o->fc);
    o->fc = func_1033B8D0(n);
}

// --- repacked from src/auto/engine/w8_func_10337430.c (0x10337430) ---
extern void *(__stdcall *D_10757754)(int sz);
extern void (__stdcall *D_10757760)(void *p);
struct S { int pad[5]; void *buf; int cap; };
void __stdcall func_10337430(struct S *s, int n)
{
    D_10757760(s->buf);
    s->cap = n;
    s->buf = D_10757754(n * 40);
}

// --- repacked from src/auto/engine/w5_func_10337710.c (0x10337710) ---
int __stdcall func_10337710(const char* obj) {
    return *(const int*)(obj + 0x24);
}
