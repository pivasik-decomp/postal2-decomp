#include <math.h>

// --- repacked from src/auto/engine/func_103756B0.c (0x103756B0) ---
typedef struct Plane {
    int pad0;
    int pad1;
    float d;
    float *normal;
} Plane;

extern void *D_1094AB1C;
extern float D_106512C0;
extern int D_1094A5AC;
extern void __cdecl func_10381080(void *, Plane *, float *);

int __cdecl func_103756B0(Plane *p)
{
    float dist;
    int i;

    func_10381080(D_1094AB1C, p, &dist);
    if (dist > D_106512C0) {
        for (i = D_1094A5AC; i != 0; ) {
            i--;
            p->normal[i] = -p->normal[i];
        }
        p->d = -p->d;
        return 1;
    }
    return 0;
}

// --- repacked from src/auto/engine/func_10375810.c (0x10375810) ---
extern float D_106512C0;

float __cdecl func_10375810(const float *a, const float *b, int n)
{
    float sum = D_106512C0;
    int count = n > 0 ? n : -n;
    int i;

    for (i = 0; i != count; i++) {
        float d = *a++ - *b++;
        sum += d * d;
    }
    return n > 0 ? (float)sqrt(sum) : sum;
}

// --- repacked from src/auto/engine/func_10375D90.c (0x10375D90) ---
extern int D_10752070;

void func_10375D90(int seed)
{
    if (seed < 1) {
        D_10752070 = 1;
    } else if (seed >= 0x7fffffff) {
        D_10752070 = 0x7ffffffe;
    } else {
        D_10752070 = seed;
    }
}

// --- repacked from src/auto/engine/func_10375DC0.c (0x10375DC0) ---
extern int func_10375D60(void);
extern float D_1094A530;
extern float D_1094A534;

double func_10375DC0(void)
{
    return (float)func_10375D60() * D_1094A530 + D_1094A534;
}
