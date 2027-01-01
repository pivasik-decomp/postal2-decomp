// --- repacked from src/auto/engine/w5_func_1033A810.c (0x1033A810) ---
extern void __stdcall func_1033A530(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_1033A810(int a) {
    func_10338760(a, 8, (void*)&func_1033A530);
}

// --- repacked from src/auto/engine/w9_1033A8A0.c (0x1033A8A0) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
void *__stdcall func_1033A8A0(int a) {
    void *o = D_1075775C(0x20, 0x10);
    if (!o) return 0;
    func_103387C0(o, a, 0);
    return o;
}

// --- repacked from src/auto/engine/w75_9e20.cpp (0x10339E20) ---
extern "C" void __stdcall func_10339E20(float* out, const float* a, const float* b) {
    out[0] = a[0] * b[0] + a[1] * b[3] + a[2] * b[6];
    out[1] = a[0] * b[1] + a[1] * b[4] + a[2] * b[7];
    out[2] = a[0] * b[2] + a[1] * b[5] + a[2] * b[8];
    out[3] = a[3] * b[0] + a[4] * b[3] + a[5] * b[6];
    out[4] = a[3] * b[1] + a[4] * b[4] + a[5] * b[7];
    out[5] = a[3] * b[2] + a[4] * b[5] + a[5] * b[8];
    out[6] = a[6] * b[0] + a[7] * b[3] + a[8] * b[6];
    out[7] = a[6] * b[1] + a[7] * b[4] + a[8] * b[7];
    out[8] = a[6] * b[2] + a[7] * b[5] + a[8] * b[8];
}

// --- repacked from src/auto/engine/w78_9f10.cpp (0x10339F10) ---
extern "C" void __stdcall func_10339F10(float* m, float s) {
    m[0] = s * m[0];
    m[1] = s * m[1];
    m[2] = s * m[2];
    m[3] = s * m[3];
    m[4] = s * m[4];
    m[5] = s * m[5];
    m[6] = s * m[6];
    m[7] = s * m[7];
    m[8] = s * m[8];
}

// --- repacked from src/auto/engine/w78_9f70.cpp (0x10339F70) ---
extern "C" void __stdcall func_10339F70(const float* v, float* m) {
    m[0] = 0.0f;
    m[4] = 0.0f;
    m[8] = 0.0f;
    m[1] = v[2];
    m[3] = -v[2];
    m[2] = -v[1];
    m[6] = v[1];
    m[5] = v[0];
    m[7] = -v[0];
}

// --- repacked from src/auto/engine/w26_d.c (0x1033A830) ---
/* Engine.dll Shard A1 Wave 26d — 19 clean 16-22B 1-2r wrappers & tailcalls */

extern void * __cdecl func_10386C30(void *p);
extern void __cdecl func_1035B920(void *a0, void *a1);
extern void __stdcall func_1033A6F0(void *p);
extern void __stdcall func_1033A810(void *p);
extern int __stdcall func_10338810(void *p);
extern int (__stdcall *D_107577F4)(void *p);
extern int __stdcall func_103862C0(void *p);
extern const char D_107495F8[];
extern void __cdecl func_10383410(int a0, const char *a1);
extern int __stdcall func_103222B0(void *a0, void *a1);
extern int __cdecl func_1032A7F0(void *a0, void *a1, int count);
extern int __cdecl func_1032AA60(void *a0, void *a1, int count);
extern int __stdcall func_1033C170(void *p);
extern int __stdcall func_1033C3B0(void *p, int a1, int a2);
extern int __stdcall func_1033C3F0(void *p);
extern int __stdcall func_1033C400(void *p, int a1);
extern int __stdcall func_1033C340(void *p);
extern int __stdcall func_1033C410(void *p);
extern int __stdcall D_1033C420(void *p);
extern int __stdcall func_103A7970(void *p, int a1, int a2);
extern int __stdcall func_103A78A0(void *p);
/* 22B (1r) _func_1035D6B0 */
typedef struct W26Obj5D {
    int f0;
    char f4[0x24];
    void *f28;
}
W26Obj5D;
void __cdecl func_1035D6B0(W26Obj5D *p)
{
    p->f28 = func_10386C30(p->f4);
}
/* 21B (1r) _func_1035BA60 */
void __stdcall func_1035BA60(void *a0, void *a1)
{
    func_1035B920(a0, a1);
}
/* 21B (2r) _func_1033A830@4 */
void __stdcall func_1033A830(void *p)
{
    func_1033A6F0(p);
    func_1033A810(p);
}
/* 20B (1r) _func_103401A0@4 */
void __stdcall func_103401A0(void *p)
{
    if (p != 0) {
        func_10338810(p);
    }
}
/* 19B (1r) _func_1031D890 */
int __stdcall func_1031D890(char *p)
{
    return D_107577F4(p + 0xfc);
}
/* 18B (1r) _func_1031D7B0 */
int __stdcall func_1031D7B0(char *p)
{
    return func_103862C0(p + 0x9c);
}
/* 18B (2r) _func_10356A70 */
void __stdcall func_10356A70(int a0, int a1, int a2)
{
    func_10383410(0, D_107495F8);
}
/* 16B (1r) _func_103223D0@8 */
int __stdcall func_103223D0(void *a0, char *a1)
{
    return func_103222B0(a0, a1 + 0x30);
}
/* 16B (1r) _func_1032A870 */
int __cdecl func_1032A870(void *a0, void *a1, int count)
{
    return func_1032A7F0(a0, a1, count * 2);
}
/* 16B (1r) _func_1032AAE0 */
int __cdecl func_1032AAE0(void *a0, void *a1, int count)
{
    return func_1032AA60(a0, a1, count * 2);
}
/* 16B (1r) _func_10338BA0 */
int __stdcall func_10338BA0(char *p)
{
    return func_1033C170(p + 0x40);
}
/* 16B (1r) _func_10338C90@12 */
int __stdcall func_10338C90(char *p, int a1, int a2)
{
    return func_1033C3B0(p + 0x40, a1, a2);
}
/* 16B (1r) _func_10338CB0@4 */
int __stdcall func_10338CB0(char *p)
{
    return func_1033C3F0(p + 0x40);
}
/* 16B (1r) _func_10338CC0@8 */
int __stdcall func_10338CC0(char *p, int a1)
{
    return func_1033C400(p + 0x40, a1);
}
/* 16B (1r) _func_10338D70@4 */
int __stdcall func_10338D70(char *p)
{
    return func_1033C340(p + 0x40);
}
/* 16B (1r) _func_10338F30 */
int __stdcall func_10338F30(char *p)
{
    return func_1033C410(p + 0x40);
}
/* 16B (1r) _func_10338F40@4 */
int __stdcall func_10338F40(char *p)
{
    return D_1033C420(p + 0x40);
}
/* 16B (1r) _func_1033DE80@12 */
typedef struct W26ObjDE {
    char pad0[0x2c];
    void *sub;
}
W26ObjDE;
int __stdcall func_1033DE80(W26ObjDE *p, int a1, int a2)
{
    return func_103A7970(p->sub, a1, a2);
}
/* 16B (1r) _func_1033DE90 */
int __stdcall func_1033DE90(W26ObjDE *p)
{
    return func_103A78A0(p->sub);
}

// --- repacked from src/auto/engine/w41_exact.cpp (0x1033A850) ---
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

// --- repacked from src/auto/engine/w28_c.cpp (0x1033A960) ---
extern "C" {
    void __stdcall func_10356720(void *a);
    void __stdcall func_103562D0(void *a);
    void __stdcall func_10353E60(void *a);
    void __stdcall func_10353150(void *a);
    void __stdcall func_10352CF0(void *a);

    void __stdcall func_10350E00(void *a)
    {
        func_10356720(a);
        func_103562D0(a);
        func_10353E60(a);
        func_10353150(a);
        func_10352CF0(a);
    }

    extern int D_107486AC, D_107487CC;
    extern int D_10749490, D_107494B0;
    extern int D_10749498, D_10749540;
    extern int D_10749590, D_107495A0;
    void __cdecl func_10383410(int z, void *p);

    void __stdcall func_1033A960(int a, int b, int c)
    {
        if (D_107486AC)
            func_10383410(0, &D_107487CC);
        D_107486AC = 0;
    }

    void __stdcall func_10340550(int a, int b, int c)
    {
        if (D_10749490)
            func_10383410(0, &D_107494B0);
        D_10749490 = 0;
    }

    void __stdcall func_103405D0(int a, int b, int c)
    {
        if (D_10749498)
            func_10383410(0, &D_10749540);
        D_10749498 = 0;
    }

    void __stdcall func_10351290(int a, int b, int c)
    {
        if (D_10749590)
            func_10383410(0, &D_107495A0);
        D_10749590 = 0;
    }

    void __stdcall func_10340AF0(void *a);
    void __stdcall func_1033F260(void *a);
    void __stdcall func_1033FFF0(void *a);
    void __stdcall func_103406C0(void *a);

    void __stdcall func_10340600(void *a)
    {
        func_10340AF0(a);
        func_1033F260(a);
        func_1033FFF0(a);
        func_103406C0(a);
    }

    void __stdcall func_103384B0(int a, int b);

    void __stdcall func_103387A0(int *p)
    {
        if (p)
            func_103384B0(p[3], p[0] & 0xff);
    }

    extern int D_10944AF4;
    extern int D_10944AFC;
    extern int D_10944B04[];
    extern int D_10944B00[];

    void __cdecl func_10325010(void)
    {
        D_10944B04[D_10944AF4++] = D_10944AFC;
    }

    void __cdecl func_10325030(void)
    {
        D_10944AFC = D_10944B00[D_10944AF4];
        D_10944AF4--;
    }

    void __cdecl func_103D6770(void *p);
}
struct W28Inner {
    bool method_1033DD40(int a, int b, int c);
    bool method_1033DCD0(int a, int b);
};
struct W28Obj {
    int f0;
    int f4;
    int f8;
    W28Inner *inner;
    int f10;
    int f14;
    int f18;
    int f1c;
    void method_1033E820(int p1, int p2, int p3, int p4);
};
struct W28Dtor {
    void method_1033D660();
};
extern "C" {
    void __stdcall func_1033C650(W28Obj *a, W28Obj *b, int c, int d, int e)
    {
        a->method_1033E820(b->f1c, c, d, e);
    }

    int __stdcall func_1033CB80(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DD40(a->f1c, b->f1c, 1);
    }

    int __stdcall func_1033CBA0(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DD40(a->f1c, b->f1c, 0);
    }

    int __stdcall func_1033CBC0(W28Obj *a, W28Obj *b)
    {
        return a->inner->method_1033DCD0(a->f1c, b->f1c);
    }

    void *__fastcall func_1033D610(W28Dtor *self, int dummy, unsigned int flags)
    {
        self->method_1033D660();
        if (flags & 1)
            func_103D6770(self);
        return self;
    }
}
