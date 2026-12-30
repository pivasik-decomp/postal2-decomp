// --- repacked from src/auto/engine/func_1037A1D0.c (0x1037A1D0) ---
struct ObjA1D {
    char pad[0x24];
    int f24;
};

extern void func_1037B2A0(void *, struct ObjA1D *);
extern void func_1037B830(void *, struct ObjA1D *);

void func_1037A1D0(void *a0, struct ObjA1D *a1)
{
    func_1037B2A0(a0, a1);
    if (a1->f24) {
        func_1037B830(a0, a1);
    }
}
