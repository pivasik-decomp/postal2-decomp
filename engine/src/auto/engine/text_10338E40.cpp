// --- repacked from src/auto/engine/w9_10338E40_unroll.c (0x10338E40) ---
struct Mat40 { int m[16]; };
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_10338DA0(void *n, void *p, int v, void *subarg, int own);
void __stdcall func_10338E40(void *n, struct Mat40 *src, int v) {
    if (src) {
        void *a = D_1075775C(0x40, 0x10);
        struct Mat40 *b = (struct Mat40 *)D_1075775C(0x40, 0x10);
        b->m[0] = src->m[0];   b->m[1] = src->m[1];
        b->m[2] = src->m[2];   b->m[3] = src->m[3];
        b->m[4] = src->m[4];   b->m[5] = src->m[5];
        b->m[6] = src->m[6];   b->m[7] = src->m[7];
        b->m[8] = src->m[8];   b->m[9] = src->m[9];
        b->m[10] = src->m[10]; b->m[11] = src->m[11];
        b->m[12] = src->m[12]; b->m[13] = src->m[13];
        b->m[14] = src->m[14]; b->m[15] = src->m[15];
        func_10338DA0(n, b, v, a, 1);
    } else {
        func_10338DA0(n, 0, v, 0, 0);
    }
}

// --- repacked from src/auto/engine/w3_func_10338F00.c (0x10338F00) ---
int __stdcall func_10338F00(const char* obj) {
    return *(const int*)(obj + 0x30);
}

// --- repacked from src/auto/engine/w4_func_10338F50.c (0x10338F50) ---
void __stdcall func_10338F50(char* obj, int v) {
    *(int*)(obj + 0x28) = v;
}

// --- repacked from src/auto/engine/w3_func_10338F60.c (0x10338F60) ---
int __stdcall func_10338F60(const char* obj) {
    return *(const int*)(obj + 0x28);
}

// --- repacked from src/auto/engine/w4_func_10338F70.c (0x10338F70) ---
void __stdcall func_10338F70(char* obj, int v) {
    *(int*)(obj + 0x2c) = v;
}

// --- repacked from src/auto/engine/w3_func_10338F80.c (0x10338F80) ---
int __stdcall func_10338F80(const char* obj) {
    return *(const int*)(obj + 0x2c);
}

// --- repacked from src/auto/engine/w4_func_10338F90.c (0x10338F90) ---
void __stdcall func_10338F90(char* obj, int v) {
    *(int*)(obj + 0x38) = v;
}

// --- repacked from src/auto/engine/w3_func_10338FA0.c (0x10338FA0) ---
int __stdcall func_10338FA0(const char* obj) {
    return *(const int*)(obj + 0x38);
}

// --- repacked from src/auto/engine/w8_func_10338FD0.c (0x10338FD0) ---
extern void *(__stdcall *D_10757754)(int sz);
extern void __stdcall func_10339000(void *p, int a, int b);
void *__stdcall func_10338FD0(int a, int b)
{
    void *p = D_10757754(0x1c);
    func_10339000(p, a, b);
    return p;
}

// --- repacked from src/auto/engine/w8_10339030_v2.c (0x10339030) ---
extern void (*D_10757760)(void);
void __cdecl func_10339030(void) { D_10757760(); }

// --- repacked from src/auto/engine/w4_func_10339060.c (0x10339060) ---
void __stdcall func_10339060(char* obj, int v) {
    *(int*)(obj + 0xc) = v;
}

// --- repacked from src/auto/engine/w3_func_10339070.c (0x10339070) ---
int __stdcall func_10339070(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w3_func_10339080.c (0x10339080) ---
int __stdcall func_10339080(const char* obj) {
    return *(const int*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w4_func_10339090.c (0x10339090) ---
void __stdcall func_10339090(char* obj, int v) {
    *(int*)(obj + 0x10) = v;
}

// --- repacked from src/auto/engine/w3_func_10339240.c (0x10339240) ---
int __stdcall func_10339240(const char* obj) {
    return *(const int*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w3_func_10339250.c (0x10339250) ---
int __stdcall func_10339250(const char* obj) {
    return *(const int*)(obj + 0x18);
}

// --- repacked from src/auto/engine/w8_func_103392A0.c (0x103392A0) ---
extern void __stdcall func_10338890(void *p);
extern void (__stdcall *D_10757760)(void *p);
extern void __stdcall func_10338810(void *p);
struct Elem { int pad[16]; void *p; };
struct S { int pad[4]; struct Elem *arr; int f14; int count; };
void __stdcall func_103392A0(struct S *s)
{
    int i;
    if (!s) return;
    for (i = 0; i < s->count; i++)
    {
        if (!s->arr[i].p) break;
        func_10338890(s->arr[i].p);
    }
    D_10757760(s->arr);
    func_10338810(s);
}

// --- repacked from src/auto/engine/w7_func_10339CF0_12.c (0x10339CF0) ---
void __stdcall func_10339CF0(float *out, const float *a, const float *b)
{
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
}
