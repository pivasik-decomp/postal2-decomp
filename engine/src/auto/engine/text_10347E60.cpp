#include <deque>

// --- repacked from src/auto/engine/w7_func_103483A0_4.c (0x103483A0) ---
extern "C" {
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_10346B10(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_103483A0(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_10346B10;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 2, 6, &e);
    return 1;
}
}

// --- repacked from src/auto/engine/w7_func_10348820_12.c (0x10348820) ---
extern "C" {
void __stdcall func_10348820(float *out, const float *a, const float *b)
{
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
}
}

// --- repacked from src/auto/engine/w13_stl_func_103488C0.cpp (0x103488C0) ---
// Exact VC6 12.00.8168 STL match for engine/text_10347E60:_func_103488C0@4
template class std::deque<void *>;

// --- repacked from src/auto/engine/w7_func_10348D50_4.c (0x10348D50) ---
extern "C" {
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;

extern void __stdcall func_103483F0(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);

int __stdcall func_10348D50(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_103483F0;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 1, 6, &e);
    return 1;
}
}
