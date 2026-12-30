#include <string.h>

// --- repacked from src/auto/engine/w19_func_103933C0.c (0x103933C0) ---
typedef struct Ctx33C0 {
    int f0;
    int f4;
    int f8[6];
} Ctx33C0;

typedef struct S33C0 {
    char pad[0x408];
    int f408;
} S33C0;

extern int __stdcall func_10393490(int a, S33C0 *s, int b, int c, int d);
extern void __stdcall func_10393730(int obj, int arg);
extern void __stdcall func_10394AC0(S33C0 *s, Ctx33C0 *ctx, int zero, int obj);

void __stdcall func_103933C0(S33C0 *s, int arg) {
    Ctx33C0 ctx;
    int i;
    int obj;
    ctx.f0 = 0;
    ctx.f4 = 2;
    for (i = 0; i < 6; i++)
        ctx.f8[i] = 0;
    obj = func_10393490(8, s, 0, 0, s->f408);
    func_10393730(obj, arg);
    func_10394AC0(s, &ctx, 0, obj);
}

// --- repacked from src/auto/engine/w18_func_10393420.c (0x10393420) ---
extern int D_10758ED8;
extern int __stdcall func_10391DB0(int a, int b);
typedef struct Ctx {
    void *f0;
    int f4;
    void *f8;
    int fc, f10, f14, f18, f1c, f20;
    int f24;
    int pad[6];
} Ctx;
extern void __stdcall func_10394AC0(int a, Ctx *ctx, int c, int d);

void __stdcall func_10393420(int a, int d) {
    Ctx ctx;
    ctx.f4 = 0;
    ctx.fc = 0;
    ctx.f10 = 0;
    ctx.f14 = 0;
    ctx.f18 = 0;
    ctx.f1c = 0;
    ctx.f20 = 0;
    ctx.f0 = &D_10758ED8;
    ctx.f8 = (void *)func_10391DB0;
    ctx.f24 = 2;
    memset(ctx.pad, 0, sizeof(ctx.pad));
    func_10394AC0(a, &ctx, 0, d);
}
