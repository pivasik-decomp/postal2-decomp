// --- repacked from src/auto/engine/w7_func_10357C30_4.c (0x10357C30) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_1035BA80(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_10357C30(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_1035BA80;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 7, &e);
    return 1;
}

// --- repacked from src/auto/engine/w5_func_10358100.c (0x10358100) ---
extern void __stdcall func_10357D70(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_10358100(int a) {
    func_10338760(a, 7, (void*)&func_10357D70);
}
