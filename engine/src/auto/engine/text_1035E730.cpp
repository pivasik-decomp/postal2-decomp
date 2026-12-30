// --- repacked from src/auto/engine/w5_func_1035F0A0.c (0x1035F0A0) ---
void __stdcall func_1035F0A0(char* obj, float x, float y, float z) {
    *(float*)(obj + 0x0) = x;
    *(float*)(obj + 0x4) = y;
    *(float*)(obj + 0x8) = z;
}

// --- repacked from src/auto/engine/w7_func_1035F0F0_12.c (0x1035F0F0) ---
void __stdcall func_1035F0F0(float *out, const float *tm, const float *v)
{
    out[0] = tm[8] * v[2] + tm[4] * v[1] + tm[0] * v[0] + tm[12];
    out[1] = tm[9] * v[2] + tm[1] * v[0] + tm[5] * v[1] + tm[13];
    out[2] = tm[10] * v[2] + tm[2] * v[0] + tm[6] * v[1] + tm[14];
}

// --- repacked from src/auto/engine/w8_func_1035F5B0.c (0x1035F5B0) ---
extern void *(__stdcall *D_10757754)(int sz);
struct S { void *f0; void *f4; void *f8; void *fc; int n10; int n14; int n18; };
void __cdecl func_1035F5B0(struct S *s)
{
    s->f4 = D_10757754((s->n14 + 1) * 16);
    s->f0 = D_10757754((s->n10 + 1) * 16);
    s->f8 = D_10757754(s->n18 * 20);
    s->fc = D_10757754(s->n18 * 4);
}

// --- repacked from src/auto/engine/w8_func_1035F600.c (0x1035F600) ---
extern void (__stdcall *D_10757760)(void *p);
struct S { void *f0; void *f4; void *f8; void *fc; };
void __cdecl func_1035F600(struct S *s)
{
    D_10757760(s->f4);
    D_10757760(s->f0);
    D_10757760(s->f8);
    D_10757760(s->fc);
}
