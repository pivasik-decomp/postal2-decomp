// --- repacked from src/auto/engine/w23_reg.c (0x10352CF0) ---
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
