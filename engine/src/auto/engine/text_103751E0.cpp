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

// --- repacked from src/auto/engine/func_10375C40.c (0x10375C40) ---
extern void *D_1094AB18;
extern int D_1094A418;
extern char D_10752A48[];
extern char D_10752A08[];
extern void func_10364A60(void *f, char *fmt, ...);
extern void func_10364BA0(int a, int b, int c);
void func_10375C40(char *map, int n, int *src, unsigned int nrows, int ncols, int *dst, int dst_cols) {
    int i;
    unsigned int j;
    int sum;
    int si;
    int *p;
    int *q;
    int di;

    sum = ncols;
    si = 0;
    for (i = 0; i < n; i++) {
        sum += map[i];
    }
    if (sum != dst_cols) {
        func_10364A60(D_1094AB18, D_10752A48, dst_cols, sum);
        func_10364BA0(5, 0, 0);
    }
    di = 0;
    for (i = 0; i < n; i++) {
        if (map[i] == -1) {
            si++;
        } else {
            p = &dst[di++];
            if (map[i] == 1) {
                if (si >= ncols) {
                    continue;
                }
                q = &src[si];
            } else {
                q = &src[si++];
            }
            for (j = nrows; j != 0; j--) {
                *p = *q;
                p += dst_cols;
                q += ncols;
            }
        }
        if (si >= ncols) break;
    }
    if (D_1094A418 >= 1) {
        func_10364A60(D_1094AB18, D_10752A08, nrows, ncols, dst_cols);
    }
}

// --- repacked from src/auto/engine/func_10375E30.c (0x10375E30) ---
extern int D_1094A5BC;
extern int D_1094A5B4;
extern int D_1094A5B8;
extern int func_10373750(int, int, int);
extern void func_10375E90(int, int, int, int);
void __cdecl func_10375E30(int arg) {
    if (!D_1094A5BC) {
        D_1094A5B8 = func_10373750(D_1094A5B8, D_1094A5B4, D_1094A5AC);
        D_1094A5BC = 1;
    }
    func_10375E90(D_1094A5B8, D_1094A5B4, D_1094A5AC, arg);
}

// --- repacked from src/auto/engine/func_10375F50.c (0x10375F50) ---
extern int D_1094A5BC, D_1094A5AC, D_1094A5B4, D_1094A5B8, D_1094A9E0, D_1094A9E4;
extern void func_103760C0(int, int, int, int, int);
void __cdecl func_10375F50(void) {
    if (!D_1094A5BC) {
        D_1094A5B8 = func_10373750(D_1094A5B8, D_1094A5B4, D_1094A5AC);
        D_1094A5BC = 1;
    }
    func_103760C0(D_1094A5B8, D_1094A5B4, D_1094A5AC, D_1094A9E4, D_1094A9E0);
}
