// --- repacked from src/auto/engine/w7_func_10341050_4.c (0x10341050) ---
typedef struct CbEntry {
    int f0;
    int f4;
    void *fn;
    int fc;
    int f10;
    int f14;
    int f18;
} CbEntry;
extern void __stdcall func_10340D20(int a0, int a1);
extern void __stdcall func_10338690(void *ctx, int a, int b, CbEntry *e);
int __stdcall func_10341050(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_10340D20;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 3, &e);
    return 1;
}

// --- repacked from src/auto/engine/w7_func_10341480_4.c (0x10341480) ---
extern void __stdcall func_103410A0(int a0, int a1);
int __stdcall func_10341480(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_103410A0;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 1, &e);
    return 1;
}

// --- repacked from src/auto/engine/w7_func_10341860_4.c (0x10341860) ---
extern void __stdcall func_103414D0(int a0, int a1);
int __stdcall func_10341860(void *ctx)
{
    CbEntry e;
    e.f0 = 0;
    e.f4 = 0;
    e.fn = (void *)func_103414D0;
    e.fc = 0;
    e.f14 = 1;
    e.f18 = 0;
    func_10338690(ctx, 5, 5, &e);
    return 1;
}

// --- repacked from src/auto/engine/w25_a.c (0x10340AF0) ---
/* Engine.dll Shard A1 Wave 25a — clean 24-33B 1-3r zero-x87 non-SEH C helpers */

extern int __stdcall func_1031E9E0(void *p);
extern int __cdecl func_1035FBC0(void *a0, int a1, int a2);
extern int D_10944AFC;
extern int D_10944AF4;
extern int D_10944AF8;
extern int __stdcall func_103384B0(void *a0, int a1);
extern void __stdcall func_10323300(void *a0, void *a1);
extern void * __stdcall func_1031F5D0(void *p);
extern void __stdcall func_1031E890(void *p);
extern void __stdcall func_10320E10(void *a0, void *a1, int a2, int a3);
extern void __stdcall func_10320AA0(void *a0, void *a1, int a2, int a3);
extern void __cdecl func_1035FC10(void *a0, int a1, int a2);
extern void __stdcall func_1031FB10(void *a0, void *a1);
extern void __stdcall func_1031FB60(void *a0, void *a1);
extern void __stdcall func_1031FD00(void *a0, void *a1);
extern void __stdcall func_1031FDC0(void *a0, void *a1);
extern void * __cdecl func_1041D9F0(int sz);
extern void * __cdecl func_1035FBA0(void *a0, int a1, int a2);
extern void __cdecl func_1035F600(void *p);
extern void __stdcall func_10338810(void *p);
extern void __stdcall func_1033FBC0(void *p);
extern void __stdcall func_1033EA40(void *p);
extern void __stdcall func_10350E40(void *p);
extern void __stdcall func_1031EC10(void *a0, int a1, int a2, int a3);
extern void * __stdcall func_103384E0(void *a0, int a1);
extern void __stdcall func_10386020(int a0, int a1, int a2);
extern void __cdecl func_1035FB80(void *a0, int a1);
/* 33B (1r) _func_1031E640@12 */
typedef struct W25ObjE6 {
    char pad0[0x54];
    int f54;
    int f58;
}
W25ObjE6;
void __stdcall func_1031E640(W25ObjE6 *obj, int a1, int a2)
{
    if (func_1031E9E0(obj) == 0) {
        obj->f54 = a1;
        obj->f58 = a2;
    }
}
/* 33B (1r) _func_1035FBE0 */
typedef struct W25Elem16 {
    int a, b, c, d;
}
W25Elem16;
typedef struct W25Arr5F {
    W25Elem16 *items;
} W25Arr5F;
W25Elem16 * __cdecl func_1035FBE0(W25Arr5F *arr, int a1, int a2)
{
    int idx = func_1035FBC0(arr, a1, a2);
    return &arr->items[idx];
}
/* 33B (3r) _func_10325050@8 */
void __stdcall func_10325050(int a, int b)
{
    D_10944AFC = a;
    D_10944AF4 = 0;
    D_10944AF8 = a + b;
}
/* 32B (1r) _func_103387A0 */
typedef struct W25Obj87 {
    unsigned int flags;
    char pad4[8];
    void *owner;
}
W25Obj87;
void __stdcall func_103387A0(W25Obj87 *obj)
{
    if (obj != 0) {
        func_103384B0(obj->owner, obj->flags & 0xff);
    }
}
/* 32B (3r) _func_103233D0@8 */
void __stdcall func_103233D0(void *a0, void *a1)
{
    func_10323300(a0, a1);
    func_1031E890(func_1031F5D0(a1));
}
/* 30B (1r) _func_1031EB00@8 */
typedef struct W25EB {
    char pad0[0x54];
    void *p54;
    void *p58;
    char pad5c[0x60];
    char a_bc[0x50];
    char a_10c[0x20];
    char a_12c[0x10];
}
W25EB;
void __stdcall func_1031EB00(W25EB *obj, int arg)
{
    func_10320E10(obj->p58, obj->a_12c, 0, arg);
}
/* 30B (1r) _func_10320350@8 */
void __stdcall func_10320350(W25EB *obj, int arg)
{
    func_10320AA0(obj->p54, obj->a_bc, 0, arg);
}
/* 30B (1r) _func_10320470@8 */
void __stdcall func_10320470(W25EB *obj, int arg)
{
    func_10320AA0(obj->p58, obj->a_10c, 0, arg);
}
/* 29B (1r) _func_10356DB0@12 */
void __stdcall func_10356DB0(char *obj, int a1, int a2)
{
    func_1035FC10(obj + 0x10, a1, a2);
}
/* 29B (2r) _func_1031FBB0@8 */
void __stdcall func_1031FBB0(void *a0, void *a1)
{
    func_1031FB10(a0, a1);
    func_1031FB60(a0, a1);
}
/* 29B (2r) _func_1031FE60@8 */
void __stdcall func_1031FE60(void *a0, void *a1)
{
    func_1031FD00(a0, a1);
    func_1031FDC0(a0, a1);
}
/* 27B (1r) _func_1031D2D0@8 */
typedef struct W25Node20 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
}
W25Node20;
W25Node20 * __stdcall func_1031D2D0(int a, int b)
{
    W25Node20 *n = (W25Node20 *)func_1041D9F0(0x14);
    n->f4 = a;
    n->f10 = b;
    return n;
}
/* 27B (1r) _func_1035FBC0 */
typedef struct W25RetPair {
    int f0;
    int f4;
}
W25RetPair;
int __cdecl func_1035FBC0(void *a0, int a1, int a2)
{
    W25RetPair *p = (W25RetPair *)func_1035FBA0(a0, a1, a2);
    return p->f4;
}
/* 27B (2r) _func_10356A90@4 */
void __stdcall func_10356A90(char *obj)
{
    func_1035F600(obj + 0x10);
    func_10338810(obj);
}
/* 27B (3r) _func_10340AF0@4 */
void __stdcall func_10340AF0(void *obj)
{
    func_1033FBC0(obj);
    func_1033EA40(obj);
    func_10350E40(obj);
}
/* 25B (1r) _func_1031ED10@12 */
void __stdcall func_1031ED10(void *a0, int a1, int a2)
{
    func_1031EC10(a0, 1, a1, a2);
}
/* 25B (1r) _func_10338850 */
void * __stdcall func_10338850(W25Obj87 *obj)
{
    return func_103384E0(obj->owner, obj->flags & 0xff);
}
/* 24B (1r) _func_1031F460@8 */
typedef struct W25ObjF4 {
    int f0;
    int f4;
}
W25ObjF4;
void __stdcall func_1031F460(W25ObjF4 *obj, int val)
{
    if (func_1031E9E0(obj) == 0) {
        obj->f4 = val;
    }
}
/* 24B (1r) _func_10338F10@4 */
typedef struct W25Obj8F {
    char pad0[0x30];
    int f30;
    int f34;
    char pad38[0xc];
    int f44;
}
W25Obj8F;
void __stdcall func_10338F10(W25Obj8F *obj)
{
    func_10386020(obj->f44, obj->f30, obj->f34);
}
/* 24B (1r) _func_10356D40@8 */
void __stdcall func_10356D40(char *obj, int a1)
{
    func_1035FB80(obj + 0x10, a1);
}

// --- repacked from src/auto/engine/w79_1420.cpp (0x10341420) ---
extern "C" float __stdcall func_10341420(const float* a, const float* b) {
    return (a[2] * b[2] + a[1] * b[1]) + a[0] * b[0];
}

// --- repacked from src/auto/engine/w79_1440.cpp (0x10341440) ---
extern "C" void __stdcall func_10341440(float* out, const float* a, float s, const float* b) {
    out[0] = s * b[0] + a[0];
    out[1] = s * b[1] + a[1];
    out[2] = s * b[2] + a[2];
}
