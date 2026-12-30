// --- repacked from src/auto/engine/w7_func_10341050_4.c (0x10341050) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_10340D20(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_10341050(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_10340D20;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 3, &e);
    return 1;
}

// --- repacked from src/auto/engine/w7_func_10341480_4.c (0x10341480) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_103410A0(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_10341480(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_103410A0;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 1, &e);
    return 1;
}

// --- repacked from src/auto/engine/w7_func_10341860_4.c (0x10341860) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_103414D0(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_10341860(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_103414D0;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 5, &e);
    return 1;
}
