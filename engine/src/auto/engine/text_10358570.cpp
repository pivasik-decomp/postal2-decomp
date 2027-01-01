#include <math.h>

// --- repacked from src/auto/engine/w7_func_10358AC0_12.c (0x10358AC0) ---
void __stdcall func_10358AC0(float *out, const float *tm, const float *v)
{
    out[0] = tm[8] * v[2] + tm[4] * v[1] + tm[0] * v[0] + tm[12];
    out[1] = tm[9] * v[2] + tm[1] * v[0] + tm[5] * v[1] + tm[13];
    out[2] = tm[10] * v[2] + tm[2] * v[0] + tm[6] * v[1] + tm[14];
}

// --- repacked from src/auto/engine/w23_reg.c (0x103591D0) ---
/* Engine.dll Shard A1 Wave 23 — 10 func_10338690@16 registration clones */

extern void __stdcall func_10338690(void *ctx, int a, int b, void *info);
extern void __stdcall func_10338460(void *ctx, void (__cdecl *cb)(void));
extern void __stdcall func_10359F00(void *a);
extern void __stdcall func_10359F50(void *a);
extern void __cdecl func_1035BA60(void *a);
extern void __stdcall func_1034D620(void *a, void *b);
extern void __stdcall func_1034D800(void *a, void *b, void *c);
extern void __stdcall func_103529F0(void *a, void *b);
extern void __stdcall func_10352B70(void *a, void *b, void *c);
extern void __stdcall func_10352D40(void *a, void *b);
extern void __stdcall func_10353060(void *a, void *b, void *c);
extern void __stdcall func_10356320(void *a, void *b);
extern void __stdcall func_10356550(void *a, void *b, void *c);
extern void __stdcall func_10358570(void *a, void *b);
extern void __cdecl func_10359230(void);
typedef struct W23RegInfo {
    void (__stdcall *f0)(void *);
    void (__stdcall *f4)(void *);
    void *f8;
    void *fc;
    int f10;
    int f14;
    int f18;
} W23RegInfo;
/* 5 x 75B (3r/4r) */
int __stdcall func_10357B90(void *ctx)
{
    W23RegInfo info;
    info.f0 = func_10359F00;
    info.f4 = func_10359F50;
    info.f8 = (void *)func_1035BA60;
    info.fc = 0;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 7, 7, &info);
    return 1;
}
int __stdcall func_10357BE0(void *ctx)
{
    W23RegInfo info;
    info.f0 = func_10359F00;
    info.f4 = func_10359F50;
    info.f8 = (void *)func_1035BA60;
    info.fc = 0;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 7, 3, &info);
    return 1;
}
int __stdcall func_10357C80(void *ctx)
{
    W23RegInfo info;
    info.f0 = func_10359F00;
    info.f4 = func_10359F50;
    info.f8 = (void *)func_1035BA60;
    info.fc = 0;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 1, 7, &info);
    return 1;
}
int __stdcall func_10357CD0(void *ctx)
{
    W23RegInfo info;
    info.f0 = func_10359F00;
    info.f4 = func_10359F50;
    info.f8 = (void *)func_1035BA60;
    info.fc = 0;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 4, 7, &info);
    return 1;
}
int __stdcall func_10357D20(void *ctx)
{
    W23RegInfo info;
    info.f0 = func_10359F00;
    info.f4 = func_10359F50;
    info.f8 = (void *)func_1035BA60;
    info.fc = 0;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 7, &info);
    return 1;
}
/* 4 x 67B (3r) */
int __stdcall func_1034D920(void *ctx)
{
    W23RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = (void *)func_1034D620;
    info.fc = (void *)func_1034D800;
    info.f14 = 0;
    info.f18 = 0;
    func_10338690(ctx, 4, 1, &info);
    return 1;
}
int __stdcall func_10352CF0(void *ctx)
{
    W23RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = (void *)func_103529F0;
    info.fc = (void *)func_10352B70;
    info.f14 = 0;
    info.f18 = 0;
    func_10338690(ctx, 1, 3, &info);
    return 1;
}
int __stdcall func_10353150(void *ctx)
{
    W23RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = (void *)func_10352D40;
    info.fc = (void *)func_10353060;
    info.f14 = 0;
    info.f18 = 0;
    func_10338690(ctx, 2, 1, &info);
    return 1;
}
int __stdcall func_10356720(void *ctx)
{
    W23RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = (void *)func_10356320;
    info.fc = (void *)func_10356550;
    info.f14 = 0;
    info.f18 = 0;
    func_10338690(ctx, 1, 1, &info);
    return 1;
}
/* 1 x 84B (4r) */
int __stdcall func_103591D0(void *ctx)
{
    W23RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = (void *)func_10358570;
    info.fc = 0;
    info.f10 = 0;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 7, 6, &info);
    func_10338460(ctx, func_10359230);
    return 1;
}

// --- repacked from src/auto/engine/w34_a.cpp (0x103592B0) ---
struct W34_Solver {
    int f00;
    int n;
    char pad[0x24];
    float *x;
    int f30;
    float *hi;
    float *lo;
    void method_1032C150(int *outA, int *outB);
    int method_1032C0D0();
};
void W34_Solver::method_1032C150(int *outA, int *outB)
{
    for (int i = 0; i < n; i++) {
        if (x[i] < lo[i]) {
            outA[i] = -1;
            outB[i] = 0;
        } else if (x[i] > hi[i]) {
            outA[i] = -1;
            outB[i] = -1;
        } else {
            outA[i] = 0;
            outB[i] = 0;
        }
    }
}
int W34_Solver::method_1032C0D0()
{
    for (int i = 0; i < n; i++) {
        if (x[i] > hi[i] || x[i] < lo[i]) {
            return i;
        }
    }
    return n;
}
struct SubVec10 {
    char pad0[0x10];
    int *begin;
    int *end;
    char pad1[0x10];
    int f28;
};
struct PtrVec {
    int pad;
    SubVec10 **begin;
    SubVec10 **end;
    unsigned int size() const { return begin == 0 ? 0 : (unsigned int)(end - begin); }
};
extern "C" float __stdcall func_1031ACD0(const PtrVec *v)
{
    int sum = 0;
    int count = (int)v->size();
    for (int i = 0; i < count; i++) {
        SubVec10 *s = v->begin[i];
        int sz = s->begin == 0 ? 0 : (int)(s->end - s->begin);
        sum += sz - s->f28;
    }
    return (float)sum / (float)count;
}
struct Obj178 {
    char pad[0x178];
    float f178;
};
extern "C" int __cdecl func_103244C0(const Obj178 **a, const Obj178 **b)
{
    float fa = (*a)->f178;
    float fb = (*b)->f178;
    if (fa < fb) return -1;
    if (fa > fb) return 1;
    return 0;
}
extern "C" void __cdecl func_103592B0(float *out, const float *a, const float *b, int i, int j)
{
    out[i] = a[i] - b[i];
    out[j] = a[j] - b[j];
}
extern "C" void __cdecl func_103592E0(float *out, const float *a, const float *b, int i, int j)
{
    out[i] = a[i] + b[i];
    out[j] = a[j] + b[j];
}

// --- repacked from src/auto/engine/w79_9310.cpp (0x10359310) ---
extern "C" float __cdecl func_10359310(const float* a, const float* b, int i, int j) {
    return b[j] * a[i] - a[j] * b[i];
}

// --- repacked from src/auto/engine/w85_9400c.cpp (0x10359400) ---
extern "C" int __cdecl func_10359400(const float* v) {
    float a[3];
    a[0] = (float)fabs(v[0]);
    a[1] = (float)fabs(v[1]);
    a[2] = (float)fabs(v[2]);
    if (a[0] > a[1]) {
        if (a[0] > a[2]) return 0;
        return 2;
    }
    if (a[1] > a[2]) return 1;
    return 2;
}
