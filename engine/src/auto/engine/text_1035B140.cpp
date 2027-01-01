// --- repacked from src/auto/engine/w79_b4f0.cpp (0x1035B4F0) ---
extern "C" float __stdcall func_1035B4F0(const float* a, const float* b) {
    return (a[2] * b[2] + a[1] * b[1]) + a[0] * b[0];
}

// --- repacked from src/auto/engine/w26_d.c (0x1035BA60) ---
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
