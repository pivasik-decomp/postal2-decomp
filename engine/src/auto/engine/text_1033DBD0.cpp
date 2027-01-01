// --- repacked from src/auto/engine/w7_func_1033DC80_4.c (0x1033DC80) ---
struct Obj { int f[53]; };
void __fastcall func_1033DC80(struct Obj *self, int _edx, int v)
{
    self->f[52] = v;
}

// --- repacked from src/auto/engine/w9_1033EA80.c (0x1033EA80) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern int __cdecl func_1033EA30(void);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_1033EAD0(void *o, int b, int c, int d);
void *__stdcall func_1033EA80(int a, int b, int c, int d) {
    void *o = D_1075775C(0x20, 0x10);
    if (!o) return 0;
    func_103387C0(o, a, func_1033EA30());
    func_1033EAD0(o, b, c, d);
    return o;
}

// --- repacked from src/auto/engine/w3_func_1033EB60.c (0x1033EB60) ---
char* __stdcall func_1033EB60(char* obj) {
    return obj + 0x10;
}

// --- repacked from src/auto/engine/w85_dcd0b.cpp (0x1033DCD0) ---
struct ObjDCD0 {
    char pad[0x18];
    int n;
    char pad2[8];
    unsigned char* bits;
    bool func_1033DCD0(int a, int b);
};
bool ObjDCD0::func_1033DCD0(int a, int b) {
    if (a == b)
        return false;
    int mask = (b - a) >> 31;
    int nmask = ~mask;
    int mx = (a & mask) | (b & nmask);
    int mn = (b & mask) | (a & nmask);
    int idx = mx - ((mn + 1) * (mn + 2) >> 1) + n * mn;
    return !((bits[idx >> 1] >> ((idx & 1) << 2)) & 4);
}

// --- repacked from src/auto/engine/w27_a.c (0x1033EA40) ---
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

// --- repacked from src/auto/engine/w79_eb20.cpp (0x1033EB20) ---
struct ObjEB20 { char pad0[0x10]; float x, y, z; };
extern "C" void __stdcall func_1033EB20(const ObjEB20* o, float* ox, float* oy, float* oz) {
    *ox = o->x + o->x;
    *oy = o->y + o->y;
    *oz = o->z + o->z;
}
