// --- repacked from src/auto/engine/w7_func_10346AC0_4.c (0x10346AC0) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_10344E30(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_10346AC0(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_10344E30;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 4, 6, &e);
    return 1;
}

// --- repacked from src/auto/engine/w7_func_10346FA0_12.c (0x10346FA0) ---
void __stdcall func_10346FA0(float *out, const float *a, const float *b)
{
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
}
