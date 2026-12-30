// --- repacked from src/auto/engine/w7_func_1033DC80_4.c (0x1033DC80) ---
struct Obj { int f[53]; };
void __fastcall func_1033DC80(struct Obj *self, int _edx, int v)
{
    self->f[52] = v;
}

// --- repacked from src/auto/engine/w9_1033EA80.c (0x1033EA80) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern int __cdecl func_1033EA30(void);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_1033EAD0(void *o, int b, int c, int d);
void *__stdcall func_1033EA80(int a, int b, int c, int d) {
    void *o = D_1075775C(0x20, 0x10);
    if (!o) return 0;
    func_103387C0(o, a, func_1033EA30());
    func_1033EAD0(o, b, c, d);
    return o;
}

// --- repacked from src/auto/engine/w3_func_1033EB60.c (0x1033EB60) ---
char* __stdcall func_1033EB60(char* obj) {
    return obj + 0x10;
}
