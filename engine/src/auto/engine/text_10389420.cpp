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
