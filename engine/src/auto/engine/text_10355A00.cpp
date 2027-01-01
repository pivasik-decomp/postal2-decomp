// --- repacked from src/auto/engine/w22_a.c (0x103562D0) ---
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

// --- repacked from src/auto/engine/w23_reg.c (0x10356720) ---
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

// --- repacked from src/auto/engine/w41_exact.cpp (0x10356770) ---
struct W41_DC90 {
    char pad[0xd0];
    int val;
    int get();
};
int W41_DC90::get()
{
    return val;
}
extern "C" {
unsigned short func_1033A850() { return 0; }
unsigned short func_1033FBB0() { return 1; }
unsigned short func_1033EA30() { return 2; }
unsigned short func_10350E30() { return 3; }
unsigned short func_1033F250() { return 4; }
unsigned short func_103406B0() { return 5; }
unsigned short func_1033FFE0() { return 6; }
unsigned short func_10356770() { return 7; }
unsigned short func_103390A0() { return 8; }
}

// --- repacked from src/auto/engine/w27_a.c (0x10356780) ---
/* Engine.dll Shard A1 Wave 27a — 9x 50B reg clones + 3x 41B float init + 81B + 58B + 40B (752B) */

extern void __stdcall func_103385F0(void *obj, short idx, const char *name, void *f0, void *f4, void *f8, void *fc, void *f10, void *f18);
/* 9x 50B clone externs */
extern const char D_1074869C[];
extern void func_103392A0(void);
extern void func_103392F0(void);
extern void func_10339520(void);
extern void func_10339530(void);
extern void func_10339540(void);
extern void func_1033A750(void);
extern const char D_107486B0[];
extern void func_1033A8D0(void);
extern void func_1033A8E0(void);
extern void func_1033A900(void);
extern void func_1033A920(void);
extern void func_1033A940(void);
extern void func_1033A960(void);
extern const char D_10749470[];
extern void func_1033EB70(void);
extern void func_1033EB80(void);
extern void func_1033EE10(void);
extern void func_1033EE70(void);
extern void func_1033EF80(void);
extern void func_1033F0F0(void);
extern const char D_10749478[];
extern void func_1033F3A0(void);
extern void func_1033F3B0(void);
extern void func_1033F740(void);
extern void func_1033F770(void);
extern void func_1033F9D0(void);
extern void func_1033FA70(void);
extern const char D_10749484[];
extern void func_1033FC50(void);
extern void func_1033FC60(void);
extern void func_1033FD80(void);
extern void func_1033FDA0(void);
extern void func_1033FE00(void);
extern void func_1033FEB0(void);
extern const char D_1074949C[];
extern void func_103401A0(void);
extern void func_103401C0(void);
extern void func_10340500(void);
extern void func_10340550(void);
extern short __stdcall func_10340580(int a0, int a1, int a2, int a3);
extern void func_103405D0(void);
extern const char D_10749584[];
extern void func_103407C0(void);
extern void func_103407D0(void);
extern void func_10340950(void);
extern void func_10340980(void);
extern void func_10340A30(void);
extern void func_10340AE0(void);
extern const char D_10749594[];
extern void func_10350EB0(void);
extern void func_10350EC0(void);
extern void func_103510F0(void);
extern void func_10351110(void);
extern void func_10351190(void);
extern void func_10351290(void);
extern const char D_107495E8[];
extern void func_10356A90(void);
extern void func_10356AB0(void);
extern void func_10356CD0(void);
extern void func_10356D00(void);
extern void func_10356E70(void);
extern void func_10356E20(void);
/* 3x 41B globals */
extern float D_10944B5C, D_10944B60, D_10944B64, D_10944B68;
extern float D_10944B6C, D_10944B70, D_10944B74, D_10944B78;
extern float D_10944B4C, D_10944B50, D_10944B54, D_10944B58;
/* 58B externs */
extern int __stdcall func_1031F4E0(int a);
extern int D_106848EC;
extern void __stdcall func_10323290(void *a, int b);
extern void * __stdcall func_1031F5D0(int a);
extern void __stdcall func_1031EDF0(void *a, int b, int c);
/* 40B externs */
extern int D_10749494;
extern const char D_107494F8[];
extern void __cdecl func_10383410(int a0, const char *a1);
/* 81B externs */
extern void * __stdcall func_10320800(void *a);
extern void __stdcall func_1031E640(void *a, int b, int c);
extern void __stdcall func_10321500(int a, void *out);
extern void * __stdcall func_103207F0(void *a);
extern void __cdecl func_1031EF30(void *a, int x, int y, int z);
/* ---- 9x 50B registration clones ---- */
void __stdcall func_103390B0(void *obj) {
    func_103385F0(obj, 8, D_1074869C, (void *)func_103392A0, (void *)func_103392F0, (void *)func_10339520, (void *)func_10339530, (void *)func_10339540, (void *)func_1033A750);
}
void __stdcall func_1033A860(void *obj) {
    func_103385F0(obj, 0, D_107486B0, (void *)func_1033A8D0, (void *)func_1033A8E0, (void *)func_1033A900, (void *)func_1033A920, (void *)func_1033A940, (void *)func_1033A960);
}
void __stdcall func_1033EA40(void *obj) {
    func_103385F0(obj, 2, D_10749470, (void *)func_1033EB70, (void *)func_1033EB80, (void *)func_1033EE10, (void *)func_1033EE70, (void *)func_1033EF80, (void *)func_1033F0F0);
}
void __stdcall func_1033F260(void *obj) {
    func_103385F0(obj, 4, D_10749478, (void *)func_1033F3A0, (void *)func_1033F3B0, (void *)func_1033F740, (void *)func_1033F770, (void *)func_1033F9D0, (void *)func_1033FA70);
}
void __stdcall func_1033FBC0(void *obj) {
    func_103385F0(obj, 1, D_10749484, (void *)func_1033FC50, (void *)func_1033FC60, (void *)func_1033FD80, (void *)func_1033FDA0, (void *)func_1033FE00, (void *)func_1033FEB0);
}
void __stdcall func_1033FFF0(void *obj) {
    func_103385F0(obj, 6, D_1074949C, (void *)func_103401A0, (void *)func_103401C0, (void *)func_10340500, (void *)func_10340550, (void *)func_10340580, (void *)func_103405D0);
}
void __stdcall func_103406C0(void *obj) {
    func_103385F0(obj, 5, D_10749584, (void *)func_103407C0, (void *)func_103407D0, (void *)func_10340950, (void *)func_10340980, (void *)func_10340A30, (void *)func_10340AE0);
}
void __stdcall func_10350E40(void *obj) {
    func_103385F0(obj, 3, D_10749594, (void *)func_10350EB0, (void *)func_10350EC0, (void *)func_103510F0, (void *)func_10351110, (void *)func_10351190, (void *)func_10351290);
}
void __stdcall func_10356780(void *obj) {
    func_103385F0(obj, 7, D_107495E8, (void *)func_10356A90, (void *)func_10356AB0, (void *)func_10356CD0, (void *)func_10356D00, (void *)func_10356E70, (void *)func_10356E20);
}
/* ---- 3x 41B float init ---- */
void __cdecl func_10353EC0(void) {
    D_10944B5C = -1.0f;
    D_10944B60 = -1.0f;
    D_10944B64 = -1.0f;
    D_10944B68 = -1.0f;
}
void __cdecl func_10353F00(void) {
    D_10944B6C = 1.0f;
    D_10944B70 = 1.0f;
    D_10944B74 = 1.0f;
    D_10944B78 = 1.0f;
}
void __cdecl func_10353F40(void) {
    D_10944B4C = 0.0f;
    D_10944B50 = 0.0f;
    D_10944B54 = 0.0f;
    D_10944B58 = 0.0f;
}
/* ---- 58B _func_10323390@4 ---- */
typedef struct W27Obj23 {
    int f0;
    char pad4[0x50];
    int f54;
    int f58;
}
W27Obj23;
int __stdcall func_10323390(W27Obj23 *obj)
{
    int r = func_1031F4E0(obj->f0);
    if (r != D_106848EC) {
        func_10323290(obj, r);
        func_1031EDF0(func_1031F5D0(r), obj->f54, obj->f58);
    }
    return r;
}
/* ---- 40B _func_10340580@16 ---- */
short __stdcall func_10340580(int a0, int a1, int a2, int a3)
{
    if (D_10749494 != 0) {
        func_10383410(0, D_107494F8);
    }
    D_10749494 = 0;
    return 0;
}
/* ---- 81B _func_10320850@12 ---- */
void __stdcall func_10320850(void *obj, int a1, int a2)
{
    int buf[16];
    void *sub = func_10320800(obj);
    func_1031E640(obj, a1, a2);
    func_10321500(a1, buf);
    func_1031EF30(func_103207F0(sub), buf[0], buf[1], buf[2]);
}
