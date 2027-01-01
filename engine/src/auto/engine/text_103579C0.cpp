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

// --- repacked from src/auto/engine/w11_79c0_v4.c (0x103579C0) ---
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Mat {
    float m00, m01, m02, m03;
    float m10, m11, m12, m13;
    float m20, m21, m22, m23;
    float m30, m31, m32, m33;
};
struct Obj79C0 { char pad[0x10]; struct Vec4 *verts; };
extern struct Obj79C0 *__stdcall func_1033C340(void *p);
extern struct Mat *__stdcall func_1033C3F0(void *p);
extern void __cdecl func_10357880(struct Obj79C0 *o, struct Vec3 *dir, int a, float b, int *idx);
void __stdcall func_103579C0(void *p, const struct Vec3 *dir, struct Vec3 *out) {
    struct Obj79C0 *o = func_1033C340(p);
    struct Mat *tm = func_1033C3F0(p);
    struct Vec3 local;
    int idx;
    struct Vec4 *v;
    local.x = tm->m01 * dir->y + dir->z * tm->m02 + tm->m00 * dir->x;
    local.y = tm->m11 * dir->y + dir->z * tm->m12 + tm->m10 * dir->x;
    local.z = tm->m21 * dir->y + tm->m22 * dir->z + dir->x * tm->m20;
    func_10357880(o, &local, 0, 3.402823466e+38F, &idx);
    v = &o->verts[idx];
    out->x = tm->m00 * v->x + tm->m20 * v->z + tm->m10 * v->y + tm->m30;
    out->y = tm->m21 * v->z + tm->m11 * v->y + tm->m01 * v->x + tm->m31;
    out->z = tm->m22 * v->z + tm->m02 * v->x + tm->m12 * v->y + tm->m32;
}

// --- repacked from src/auto/engine/w23_reg.c (0x10357B90) ---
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
