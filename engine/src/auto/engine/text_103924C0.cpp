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

// --- repacked from src/auto/engine/func_10393320.c (0x10393320) ---
struct S93320_arg {
    char *f00;
    int f04;
    void *f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28, f2c, f30, f34, f38, f3c;
};
struct Obj93320 {
    char pad[0x408];
    int f408;
};
extern char D_10758780[];
extern int __stdcall func_10394330(int, int, int);
extern void * (__stdcall *D_10757758)(int);
extern int D_10757760;
extern int __stdcall func_10393490(int, struct Obj93320 *, void *, int, int);
extern void __stdcall func_10393730(int, int);
extern void __stdcall func_10394AC0(struct Obj93320 *, struct S93320_arg *, void *, int);
void __stdcall func_10393320(struct Obj93320 *o, int b) {
    struct S93320_arg s = {
        D_10758780, 1, func_10394330, 0, 16, 0, 0, 0, 0, 2
    };
    void *p = D_10757758(64);
    int r = func_10393490(7, o, p, D_10757760, o->f408);
    func_10393730(r, b);
    func_10394AC0(o, &s, p, r);
}
