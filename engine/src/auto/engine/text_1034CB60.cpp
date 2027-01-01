// --- repacked from src/auto/engine/w33_c.cpp (0x1034CBE0) ---
extern "C" {
    float __cdecl func_10357720(void *p);
    int __cdecl func_1035A220(void *out, unsigned int mask, int flag, void *s);
}
struct Sub59EA0 {
    char pad[0x18];
    float f18;
    char pad2[0x24];
    char f40[4];
};
struct Pair59EA0 {
    Sub59EA0 *a;
    Sub59EA0 *b;
};
struct Out59EA0 {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    char pad[0x0c];
    float f24;
    float f28;
    float f2c;
    float f30;
    void *f34;
    void *f38;
};
extern "C" void __cdecl func_10359EA0(Out59EA0 *out, Pair59EA0 *pair)
{
    out->f2c = pair->a->f18 + pair->b->f18;
    out->f34 = pair->a->f40;
    out->f38 = pair->b->f40;
    out->f24 = func_10357720(out->f34);
    out->f28 = func_10357720(out->f38);
    out->f30 = 1.0f;
    out->f00 = 0.0f;
    out->f04 = 1.0f;
    out->f08 = 0.0f;
    out->f0c = 0.0f;
    out->f10 = 0.0f;
    out->f14 = 0.0f;
}
extern "C" void __cdecl func_1034CBE0(float *out, const float *v, int axis)
{
    float tmp[3];
    int a1 = (1 << axis) & 3;
    int a2 = (1 << a1) & 3;
    tmp[axis] = 0.0f;
    tmp[a1] = v[a2];
    tmp[a2] = -v[a1];
    out[0] = tmp[0];
    out[1] = tmp[1];
    out[2] = tmp[2];
}
extern "C" void __cdecl func_1034CC40(float *out, const float *v, int axis)
{
    float tmp[3];
    int a1 = (1 << axis) & 3;
    int a2 = (1 << a1) & 3;
    tmp[axis] = 0.0f;
    tmp[a1] = -v[a2];
    tmp[a2] = v[a1];
    out[0] = tmp[0];
    out[1] = tmp[1];
    out[2] = tmp[2];
}
struct Vec3f { float x, y, z; };
struct S_5A340 {
    char pad[0x1c0];
    int cur_idx;
    unsigned int cur_mask;
};
extern "C" int __cdecl func_1035A340(Vec3f *out, unsigned int mask, int flag, S_5A340 *s)
{
    if (mask == 0) {
        Vec3f *src;
        if (flag)
            src = (Vec3f *)((char *)s + s->cur_idx * 24 + 12);
        else
            src = (Vec3f *)((char *)s + flag * 24);
        *out = *src;
        return 1;
    }
    return func_1035A220(out, mask | s->cur_mask, flag, s);
}

// --- repacked from src/auto/engine/w76_d0c0.cpp (0x1034D0C0) ---
struct MatD0C0 {
    float m[4][4];
    void func_1034D0C0(const MatD0C0* d, const MatD0C0* a);
};
void MatD0C0::func_1034D0C0(const MatD0C0* d, const MatD0C0* a) {
    m[0][0] = d->m[0][0] * a->m[0][0] + d->m[0][1] * a->m[0][1] + d->m[0][2] * a->m[0][2];
    m[0][1] = d->m[0][0] * a->m[1][0] + d->m[0][1] * a->m[1][1] + d->m[0][2] * a->m[1][2];
    m[0][2] = d->m[0][0] * a->m[2][0] + d->m[0][1] * a->m[2][1] + d->m[0][2] * a->m[2][2];
    m[1][0] = d->m[1][0] * a->m[0][0] + d->m[1][1] * a->m[0][1] + d->m[1][2] * a->m[0][2];
    m[1][1] = d->m[1][0] * a->m[1][0] + d->m[1][1] * a->m[1][1] + d->m[1][2] * a->m[1][2];
    m[1][2] = d->m[1][0] * a->m[2][0] + d->m[1][1] * a->m[2][1] + d->m[1][2] * a->m[2][2];
    m[2][0] = d->m[2][0] * a->m[0][0] + d->m[2][1] * a->m[0][1] + d->m[2][2] * a->m[0][2];
    m[2][1] = d->m[2][0] * a->m[1][0] + d->m[2][1] * a->m[1][1] + d->m[2][2] * a->m[1][2];
    m[2][2] = d->m[2][0] * a->m[2][0] + d->m[2][1] * a->m[2][1] + d->m[2][2] * a->m[2][2];
    float dx = d->m[3][0] - a->m[3][0];
    float dy = d->m[3][1] - a->m[3][1];
    float dz = d->m[3][2] - a->m[3][2];
    m[3][0] = dx * a->m[0][0] + dy * a->m[0][1] + dz * a->m[0][2];
    m[3][1] = dx * a->m[1][0] + dy * a->m[1][1] + dz * a->m[1][2];
    m[3][2] = dx * a->m[2][0] + dy * a->m[2][1] + dz * a->m[2][2];
}

// --- repacked from src/auto/engine/w22_a.c (0x1034D330) ---
/* Engine.dll Shard A1 Wave 22 — clean 71-79B 1-3 reloc Karma/Engine C helpers */

extern void __stdcall func_1031EF60(int a0, int flag, int a1, int a2, int a3, int a4, int a5, int a6);
extern int __cdecl func_1035F260(void *a, void *b, void *out);
extern int __stdcall func_1031E9E0(void *p);
extern void __stdcall func_1031E970(void *p);
extern void (__stdcall *D_107577F0)(void *a, void *b);
extern void __cdecl func_10360530(void *p);
extern void __stdcall func_10322B10(void *p);
extern void __stdcall func_10338690(void *ctx, int a, int b, void *info);
extern void __stdcall func_1034CE50(void *a, void *b);
extern void __stdcall func_1034D200(void *a, void *b, void *c);
extern void __stdcall func_10350050(void *a, void *b);
extern void __stdcall func_10350350(void *a, void *b, void *c);
extern void __stdcall func_103531A0(void *a, void *b);
extern void __stdcall func_10353D20(void *a, void *b, void *c);
extern void __stdcall func_10353F70(void *a, void *b);
extern void __stdcall func_10355B40(void *a, void *b, void *c);
/* 79B (2r) _func_1031F410@28 */
void __stdcall func_1031F410(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    func_1031EF60(a0, 0, a1, a2, a3, a4, a5, a6);
    func_1031EF60(a0, 1, a1, a2, a3, a4, a5, a6);
}
/* 78B (2r) _func_1035F4D0 */
typedef struct W22Node5F {
    char pad0[0x40];
    unsigned char *flags;
}
W22Node5F;
typedef struct W22Pair5F {
    W22Node5F *a;
    W22Node5F *b;
} W22Pair5F;
typedef struct W22Out5F {
    int f0, f4, f8, fc, f10;
} W22Out5F;
int __stdcall func_1035F4D0(W22Pair5F *p, W22Out5F *out)
{
    W22Node5F *a = p->a;
    W22Node5F *b = p->b;
    if (*a->flags == 3) {
        return func_1035F260(a, b, out);
    }
    if (*b->flags == 3) {
        return func_1035F260(b, a, out);
    }
    out->fc = 0;
    out->f10 = 0;
    return 0;
}
/* 75B (3r) _func_1031E890@4 */
typedef struct W22Sub1E89 {
    char pad0[0xfc];
    char lock_obj;
    char padfd[0x1d4 - 0xfd];
    void (__stdcall *cb)(void *p);
}
W22Sub1E89;
typedef struct W22Obj1E89 {
    W22Sub1E89 *sub;
    char pad4[0xb0 - 4];
    int state;
} W22Obj1E89;
void __stdcall func_1031E890(W22Obj1E89 *p)
{
    if (func_1031E9E0(p)) {
        func_1031E970(p);
    }
    if (p->state == 5 && p->sub->cb) {
        p->sub->cb(p);
    }
    p->state = -1;
    D_107577F0(&p->sub->lock_obj, p);
}
/* 73B (1r) _func_1035FEB0 */
typedef struct W22Arr5F {
    unsigned int *buf;
}
W22Arr5F;
void __cdecl func_1035FEB0(W22Arr5F *arr, unsigned int val)
{
    unsigned int *buf = arr->buf;
    unsigned int *cnt;
    unsigned int n;
    if (buf == 0 || buf[buf[0] + 1] == 0) {
        func_10360530(arr);
        buf = arr->buf;
    }
    cnt = &buf[buf[0] + 1];
    n = (*cnt)++;
    buf[n] = buf[n - 1];
    buf[n + 1] = 0;
    buf[n - 1] = val;
}
/* 72B (2r) _func_10322C50@4 */
typedef struct W22Obj22C5 {
    int f0, f4, f8, fc;
    int f10, f14, f18, f1c;
    int f20, f24, f28;
    int flt_max;
    int f30[4];
    int f40[4];
    int f50, f54, f58;
}
W22Obj22C5;
void __stdcall func_10322C50(W22Obj22C5 *p)
{
    p->f10 = 0;
    p->f54 = 0;
    p->f58 = 0;
    p->f24 = 0;
    p->f14 = 0;
    p->f20 = 0;
    p->f28 = 0;
    p->f50 = 0;
    p->f1c = 0;
    p->f0 = 0;
    p->f4 = 0;
    p->f8 = 0;
    p->fc = 0;
    p->flt_max = 0x7f7fffff;
    func_10322B10(p->f30);
    func_10322B10(p->f40);
}
/* 71B (3r) x 4 clone family */
typedef struct W22RegInfo {
    int f0;
    int f4;
    void (__stdcall *cb1)(void *, void *);
    void (__stdcall *cb2)(void *, void *, void *);
    int f10;
    int f14;
    int f18;
}
W22RegInfo;
int __stdcall func_1034D330(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_1034CE50;
    info.cb2 = func_1034D200;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 4, 4, &info);
    return 1;
}
int __stdcall func_10350450(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_10350050;
    info.cb2 = func_10350350;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 4, &info);
    return 1;
}
int __stdcall func_10353E60(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_103531A0;
    info.cb2 = func_10353D20;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 3, &info);
    return 1;
}
int __stdcall func_103562D0(void *ctx)
{
    W22RegInfo info;
    info.f0 = 0;
    info.f4 = 0;
    info.cb1 = func_10353F70;
    info.cb2 = func_10355B40;
    info.f14 = 1;
    info.f18 = 0;
    func_10338690(ctx, 2, 2, &info);
    return 1;
}

// --- repacked from src/auto/engine/w23_reg.c (0x1034D920) ---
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
