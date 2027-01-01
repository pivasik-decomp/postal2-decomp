// --- repacked from src/auto/engine/w32_c.cpp (0x10359580) ---
extern "C" {
    int __cdecl func_10359240(void *a, float d, float e, int b, int c);
}
extern "C" int __cdecl func_10359580(int *pcount, float *arr, float d, float e, int b, int c)
{
    int n = *pcount;
    if (n > 0 && func_10359240(arr + n * 3 - 3, d, e, b, c))
        return 0;
    if (n > 1 && func_10359240(arr, d, e, b, c))
        return 1;
    arr[n * 3 + b] = d;
    arr[n * 3 + c] = e;
    (*pcount)++;
    return 0;
}
extern "C" int __cdecl func_1032B6C0_a(int *a, int *b, int *c, int *d, int shift, int n)
{
    int mask = 0x7fffffff >> (30 - shift);
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            mask &= ~d[i];
        } else {
            mask &= d[i];
            if (!mask) break;
            mask &= (c[i] & b[i]) | (~c[i] & ~b[i]);
        }
        if (!mask) break;
    }
    return mask;
}

// --- repacked from src/auto/engine/w65_9f00.cpp (0x10359F00) ---
struct Inner { char pad[0x24]; void* pool; };
struct Outer { Inner* inner; };
struct Obj { Outer* outer; char pad[0x10]; void* item; };
typedef void (__stdcall *InitPoolFn)(void* pool, int a, int b, int c);
typedef void* (__stdcall *AllocFn)(void* pool);
extern "C" {
extern InitPoolFn D_107577FC;
extern AllocFn D_10757808;
void __cdecl func_10359EA0(void* item, Obj* obj);
int __stdcall func_10359F00(Obj* obj) {
    void** pp = &obj->outer->inner->pool;
    if (!*pp)
        D_107577FC(pp, 0x64, 0x3c, 0x10);
    void* item = D_10757808(pp);
    obj->item = item;
    if (item)
        func_10359EA0(item, obj);
    return 1;
}
}

// --- repacked from src/auto/engine/w24_f.c (0x10359F50) ---
/* Engine.dll Shard A1 Wave 24f — clean 34-38B C helpers to shatter 15 KB */

extern void (__stdcall *D_1075780C)(void *pool, void *node);
extern void __cdecl func_10337FD0(void);
extern int D_10338000;
extern int D_10338030;
extern int __cdecl func_1035FC40(void *obj, int a1, int a2);
extern void __stdcall func_10321070(void *obj);
extern void * __stdcall func_10321140(void *arg);
extern void *D_10747E68;
extern void __cdecl func_10383430(int a0, void *a1);
/* 38B (1r) _func_10359F50@4 */
typedef struct W24PoolF {
    char pad0[0x24];
    void *pool;
}
W24PoolF;
typedef struct W24OwnerF {
    W24PoolF *sub;
} W24OwnerF;
typedef struct W24ObjF {
    W24OwnerF *owner;
    char pad4[0x10];
    void *node;
} W24ObjF;
void __stdcall func_10359F50(W24ObjF *obj)
{
    if (obj->node != 0) {
        D_1075780C(&obj->owner->sub->pool, obj->node);
    }
    obj->node = 0;
}
/* 37B (3r) _func_10338050@4 */
typedef struct W24Vtbl80 {
    char pad0[0x1cc];
    void *f1cc;
    void *f1d0;
    void *f1d4;
}
W24Vtbl80;
void __stdcall func_10338050(W24Vtbl80 *obj)
{
    obj->f1d0 = (void *)func_10337FD0;
    obj->f1cc = &D_10338000;
    obj->f1d4 = &D_10338030;
}
/* 36B (1r) _func_1035FC90 */
typedef struct W24Elem20 {
    int f0;
    int f4;
    void *f8;
    int fc;
    int f10;
}
W24Elem20;
typedef struct W24Arr5F {
    int f0;
    int f4;
    W24Elem20 *items;
} W24Arr5F;
void * __cdecl func_1035FC90(W24Arr5F *arr, int a1, int a2)
{
    int idx = func_1035FC40(arr, a1, a2);
    return arr->items[idx].f8;
}
/* 35B (1r) _func_1035FC60 */
W24Elem20 * __cdecl func_1035FC60(W24Arr5F *arr, int a1, int a2)
{
    int idx = func_1035FC40(arr, a1, a2);
    return &arr->items[idx];
}
/* 34B (1r) _func_10321BA0@8 */
typedef struct W24Mat64 {
    unsigned int m[16];
}
W24Mat64;
typedef struct W24Obj21B {
    char pad0[0x130];
    W24Mat64 mat;
} W24Obj21B;
void __stdcall func_10321BA0(W24Obj21B *obj, W24Mat64 *src)
{
    obj->mat = *src;
    func_10321070(obj);
}
/* 34B (3r) _func_103212A0 */
void * __stdcall func_103212A0(void *a0, void *a1)
{
    void *r = func_10321140(a1);
    func_10383430(0, &D_10747E68);
    return r;
}
