#include <string.h>

// --- repacked from src/auto/engine/w2_func_1038D210.c (0x1038D210) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x44]; V3 v; } Obj;
void __stdcall func_1038D210(const Obj *o, V3 *out) {
    out->x = o->v.x;
    out->y = o->v.y;
    out->z = o->v.z;
}

// --- repacked from src/auto/engine/w3_func_1038D230.c (0x1038D230) ---
int __stdcall func_1038D230(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w3_func_1038D240.c (0x1038D240) ---
float __stdcall func_1038D240(const char* obj) {
    return *(const float*)(obj + 0x54);
}

// --- repacked from src/auto/engine/w2_func_1038D250.c (0x1038D250) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x58]; V3 v; } Obj;
void __stdcall func_1038D250(const Obj *o, V3 *out) {
    out->x = o->v.x;
    out->y = o->v.y;
    out->z = o->v.z;
}

// --- repacked from src/auto/engine/w3_func_1038D2A0.c (0x1038D2A0) ---
int __stdcall func_1038D2A0(const char* obj) {
    return *(const int*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w4_func_1038D2B0.c (0x1038D2B0) ---
typedef struct Item Item;
void __cdecl func_1038D2F0(const Item *a, const Item *b, unsigned int **word, unsigned int *mask);
int __stdcall func_1038D2B0(const Item *a, const Item *b) {
    unsigned int *word;
    unsigned int mask;
    if (a == b) return 1;
    func_1038D2F0(a, b, &word, &mask);
    return (*word & mask) == 0;
}

// --- repacked from src/auto/engine/w3_func_1038D350.c (0x1038D350) ---
int __stdcall func_1038D350(const char* obj) {
    return *(const int*)(obj + 0x64);
}

// --- repacked from src/auto/engine/w6_func_1038D360.c (0x1038D360) ---
typedef struct { unsigned char pad[0x20]; void *ht; } Parent;
typedef struct { char *name; Parent *parent; } Item;
void __stdcall func_1038C840(Parent *p, const char *old_name, const char *new_name);
void __stdcall func_103A9560(const char *name, void *ht);
void __stdcall func_1038B1E0(Item *it, const char *new_name);
void __stdcall func_103A9440(const char *name, Item *it, void *ht);
void __stdcall func_1038D360(Item *it, const char *new_name) {
    const char *old_name = it->name;
    if (strcmp(old_name, new_name) != 0) {
        if (it->parent) {
            func_1038C840(it->parent, old_name, new_name);
            func_103A9560(it->name, it->parent->ht);
        }
        func_1038B1E0(it, new_name);
        if (it->parent) {
            func_103A9440(it->name, it, it->parent->ht);
        }
    }
}

// --- repacked from src/auto/engine/w3_func_1038D3F0.c (0x1038D3F0) ---
void __stdcall func_1038D3F0(char* obj, float v) {
    *(float*)(obj + 0x54) = v;
}

// --- repacked from src/auto/engine/w3_func_1038D400.c (0x1038D400) ---
typedef struct {
    unsigned char pad[0x44];
    float f44, f48, f4c;
    int f50;
    float f54, f58, f5c, f60;
} Obj;
void __stdcall func_1038D400(Obj *o, float s) {
    o->f44 *= s;
    o->f48 *= s;
    o->f4c *= s;
    o->f54 *= s;
    o->f58 *= s;
    o->f5c *= s;
    o->f60 *= s;
}

// --- repacked from src/auto/engine/w2_func_1038D450.c (0x1038D450) ---
typedef struct V3 { int x, y, z; } V3;
typedef struct Obj { int pad[22]; V3 v; } Obj;
void __stdcall func_1038D450(Obj* o, int x, int y, int z) {
    o->v.x = x;
    o->v.y = y;
    o->v.z = z;
}

// --- repacked from src/auto/engine/func_1038D470.c (0x1038D470) ---
typedef struct Obj { int pad[5]; float mat[16]; } Obj;
extern void __stdcall func_10385920(float *m);
extern void __stdcall func_10385850(float *m, float eps);
void __stdcall func_1038D470(Obj *o, const float *s) {
    int *dst = (int *)o->mat;
    const int *src = (const int *)s;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
    func_10385920(o->mat);
    func_10385850((float *)s, 0.001f);
}

// --- repacked from src/auto/engine/w2_func_1038D4F0.c (0x1038D4F0) ---
typedef struct V3 { int x, y, z; } V3;
typedef struct Obj { int pad[17]; V3 v; } Obj;
void __stdcall func_1038D4F0(Obj* o, int x, int y, int z) {
    o->v.x = x;
    o->v.y = y;
    o->v.z = z;
}

// --- repacked from src/auto/engine/func_1038D5D0.c (0x1038D5D0) ---
typedef struct S { int pad; void *list; } S;
extern void __stdcall func_1038BB60(void *list, int *it);
extern void *__stdcall func_1038BB80(int *it);
extern void __stdcall func_1038D570(void *item, S *s, int flag);
void __stdcall func_1038D5D0(S *s) {
    int it;
    void *item;
    if (!s->list)
        return;
    func_1038BB60(s->list, &it);
    while ((item = func_1038BB80(&it)) != 0)
        func_1038D570(item, s, 1);
}

// --- repacked from src/auto/engine/func_1038D610.c (0x1038D610) ---
typedef struct S { int pad[4]; int field10; char rest[0xbc]; } S;
extern void *(__stdcall *D_10757758)(unsigned int);
extern void __stdcall func_1038B1E0(S *s, int a);
extern void __stdcall func_1038DE50(S *s);
extern void __stdcall func_1038DEA0(S *s);
S *__stdcall func_1038D610(int a, int b) {
    S *s = (S *)D_10757758(0xd0);
    func_1038B1E0(s, a);
    s->field10 = b;
    func_1038DE50(s);
    func_1038DEA0(s);
    return s;
}

// --- repacked from src/auto/engine/func_1038D9B0.c (0x1038D9B0) ---
typedef struct S { void *f0; void *f4; void *f8; } S;
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038D9B0(S *s) {
    D_10757760(s->f4);
    if (s->f8)
        D_10757760(s->f8);
    D_10757760(s->f0);
    D_10757760(s);
}

// --- repacked from src/auto/engine/w3_func_1038D9F0.c (0x1038D9F0) ---
int __stdcall func_1038D9F0(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1038DA00.c (0x1038DA00) ---
int __stdcall func_1038DA00(const char* obj) {
    return *(const int*)(obj + 0x10);
}

// --- repacked from src/auto/engine/func_1038DA10.c (0x1038DA10) ---
int __stdcall func_1038DA10(const int *arr, int idx) {
    return arr[idx + 1];
}

// --- repacked from src/auto/engine/w2_func_1038DA50.c (0x1038DA50) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x14]; V3 v[1]; } Obj;
void __stdcall func_1038DA50(const Obj *o, int i, V3 *out) {
    const V3 *v = &o->v[i];
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

// --- repacked from src/auto/engine/w2_func_1038DA80.c (0x1038DA80) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x2c]; V3 v[1]; } Obj;
void __stdcall func_1038DA80(const Obj *o, int i, V3 *out) {
    const V3 *v = &o->v[i];
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

// --- repacked from src/auto/engine/w2_func_1038DAB0.c (0x1038DAB0) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x44]; V3 v[1]; } Obj;
void __stdcall func_1038DAB0(const Obj *o, int i, V3 *out) {
    const V3 *v = &o->v[i];
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

// --- repacked from src/auto/engine/w14_func_1038DAE0.c (0x1038DAE0) ---
int __stdcall func_1038DAE0(unsigned char *p, int key, int *out) {
    switch (key) {
    case 0x1a:
        *out = *(int *)(p + 0xc4);
        return 1;
    case 0x1b:
        *out = *(int *)(p + 0xc8);
        return 1;
    }
    return 0;
}

// --- repacked from src/auto/engine/func_1038DB30.c (0x1038DB30) ---
int __stdcall func_1038DB30(int obj, int arg1, int arg2) {
    (void)obj;
    (void)arg1;
    (void)arg2;
    return 0;
}

// --- repacked from src/auto/engine/w4_func_1038DB40.c (0x1038DB40) ---
typedef struct {
    unsigned char pad0[0x98];
    int f98;
    int f9c;
    unsigned char pad1[0x2c];
    int fcc;
} Obj;
int __stdcall func_1038DB40(const Obj *o, int key, int *out) {
    switch (key) {
    case 15:
        *out = o->f98;
        return 1;
    case 16:
        *out = o->f9c;
        return 1;
    case 28:
        *out = o->fcc;
        return 1;
    }
    return 0;
}
