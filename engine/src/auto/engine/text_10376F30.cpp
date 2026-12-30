// --- repacked from src/auto/engine/func_103775A0.c (0x103775A0) ---
/* Engine.dll Shard A1-B: func_103775A0 (text_10376F30.obj) */
struct S103775A0 {
    char pad[0x34];
    int f34;
    int f38;
};

int func_103775A0(struct S103775A0** a, struct S103775A0** b) {
    struct S103775A0* pa = *a;
    struct S103775A0* pb = *b;
    int va = pa->f34;
    int vb;
    if (va == 0)
        va = -pa->f38;
    vb = pb->f34;
    if (vb == 0)
        vb = -pb->f38;
    return va - vb;
}
