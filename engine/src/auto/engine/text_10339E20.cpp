// --- repacked from src/auto/engine/w5_func_1033A810.c (0x1033A810) ---
extern void __stdcall func_1033A530(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_1033A810(int a) {
    func_10338760(a, 8, (void*)&func_1033A530);
}

// --- repacked from src/auto/engine/w9_1033A8A0.c (0x1033A8A0) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
void *__stdcall func_1033A8A0(int a) {
    void *o = D_1075775C(0x20, 0x10);
    if (!o) return 0;
    func_103387C0(o, a, 0);
    return o;
}
