#include <string.h>

// --- repacked from src/auto/engine/func_10395500.c (0x10395500) ---
extern void (__stdcall *D_10757760)(void *);

struct Node550 {
    void *f00;
    void *f04;
    struct Node550 *next;
};

struct List550 {
    int f00;
    int count;
    struct Node550 *head;
};

void __stdcall func_10395500(struct List550 *list)
{
    struct Node550 *next = list->head->next;
    D_10757760(list->head->f00);
    D_10757760(list->head);
    list->head = next;
    list->count--;
}

// --- repacked from src/auto/engine/func_10395530.c (0x10395530) ---
extern char D_10748140[];
extern char D_107594B4[];
extern void __stdcall func_103867D0(const char *fmt, int a, int b, int c);

typedef struct S5530 {
    int f00;
    int f04;
} S5530;

void __stdcall func_10395530(S5530 *s) {
    int i;
    func_103867D0(D_10748140, 1, 1, s->f00);
    for (i = 0; i < s->f04 - 1; i++) {
        func_103867D0(D_107594B4, 1, 1, s->f00);
    }
}

// --- repacked from src/auto/engine/func_10395570.c (0x10395570) ---
extern int D_107594B8[];
extern int D_107594BC[];
extern int D_107594F4[];

static __inline int is_pow2(unsigned int n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if ((n & (n - 1)) == 0) return 1;
    return 0;
}

int func_10395570(unsigned int n) {
    int i;
    int *p;
    if (is_pow2(n)) {
        return (int)n;
    }
    for (i = 0, p = D_107594BC; p < D_107594F4; p++, i++) {
        if ((int)n > p[-1] && (int)n < p[0]) {
            int lo = D_107594B8[i];
            int hi = D_107594BC[i];
            if (hi - (int)n > (int)n - lo) {
                return lo;
            }
            return hi;
        }
    }
    return -1;
}

// --- repacked from src/auto/engine/func_103955D0.c (0x103955D0) ---
extern int D_107594B8[];
extern int D_107594BC[];
extern int D_107594F4[];

static __inline int is_pow2(unsigned int n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if ((n & (n - 1)) == 0) return 1;
    return 0;
}

int func_103955D0(unsigned int n) {
    int i;
    int *p;
    if (is_pow2(n)) {
        return (int)n;
    }
    for (i = 0, p = D_107594BC; p < D_107594F4; p++, i++) {
        if ((int)n > p[-1] && (int)n < p[0]) {
            return D_107594BC[i];
        }
    }
    return -1;
}

// --- repacked from src/auto/engine/func_10395610.c (0x10395610) ---
extern int D_107594B8[];
extern int D_107594BC[];
extern int D_107594F4[];

static __inline int is_pow2(unsigned int n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if ((n & (n - 1)) == 0) return 1;
    return 0;
}

int func_10395610(unsigned int n) {
    int i;
    int *p;
    if (is_pow2(n)) {
        return (int)n;
    }
    for (i = 0, p = D_107594BC; p < D_107594F4; p++, i++) {
        if ((int)n > p[-1] && (int)n < p[0]) {
            return D_107594B8[i];
        }
    }
    return -1;
}

// --- repacked from src/auto/engine/func_10395650.c (0x10395650) ---
extern unsigned int func_10395570(unsigned int n);

static __inline int is_pow2(unsigned int n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if ((n & (n - 1)) == 0) return 1;
    return 0;
}

int func_10395650(unsigned int w, unsigned int h, unsigned int *outW, unsigned int *outH) {
    *outW = w;
    *outH = h;
    if (is_pow2(w) && is_pow2(h)) {
        *outW = w;
        *outH = h;
        return 0;
    }
    if (!is_pow2(w)) {
        *outW = func_10395570(w);
    }
    if (!is_pow2(h)) {
        *outH = func_10395570(h);
    }
    return 1;
}

// --- repacked from src/auto/engine/func_103956D0.c (0x103956D0) ---
extern unsigned int func_103955D0(unsigned int n);

static __inline int is_pow2(unsigned int n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if ((n & (n - 1)) == 0) return 1;
    return 0;
}

int func_103956D0(unsigned int w, unsigned int h, unsigned int *outW, unsigned int *outH) {
    *outW = w;
    *outH = h;
    if (is_pow2(w) && is_pow2(h)) {
        *outW = w;
        *outH = h;
        return 0;
    }
    if (!is_pow2(w)) {
        *outW = func_103955D0(w);
    }
    if (!is_pow2(h)) {
        *outH = func_103955D0(h);
    }
    return 1;
}

// --- repacked from src/auto/engine/func_10395750.c (0x10395750) ---
extern unsigned int func_10395610(unsigned int n);

static __inline int is_pow2(unsigned int n) {
    if (n < 1) return 0;
    if (n == 1) return 1;
    if ((n & (n - 1)) == 0) return 1;
    return 0;
}

int func_10395750(unsigned int w, unsigned int h, unsigned int *outW, unsigned int *outH) {
    *outW = w;
    *outH = h;
    if (is_pow2(w) && is_pow2(h)) {
        *outW = w;
        *outH = h;
        return 0;
    }
    if (!is_pow2(w)) {
        *outW = func_10395610(w);
    }
    if (!is_pow2(h)) {
        *outH = func_10395610(h);
    }
    return 1;
}

// --- repacked from src/auto/engine/func_10395C90.c (0x10395C90) ---
extern int func_105CF670(int, int);

int func_10395C90(int unused, int a1, int a2)
{
    return func_105CF670(a1, a2);
}

// --- repacked from src/auto/engine/func_10395CB0.c (0x10395CB0) ---
extern int func_105CEB00(int, int);

int func_10395CB0(int unused, int a1, int a2)
{
    return func_105CEB00(a1, a2);
}

// --- repacked from src/auto/engine/func_10395CD0.c (0x10395CD0) ---
#pragma intrinsic(memset)

extern void * __cdecl func_1041D9F0(unsigned int size);
extern void __cdecl func_103D6770(void *ptr);
extern int __cdecl func_10397210(void *ctx);

typedef struct SubHdr {
    char pad0[0x2e];
    short f2e;
    short f30;
    char pad1[2];
    short f34;
    char pad2[0x4dc - 0x36];
} SubHdr;

typedef struct Ctx {
    int pad0;
    SubHdr *sub;
    char pad1[0x2374 - 8];
    int f2374;
    char pad2[0x23b4 - 0x2378];
} Ctx;

extern Ctx *D_10944C48;
extern int D_10944CC8;

int __cdecl func_10395CD0(int *p0, int *p1, int *p2, int *p3, int *p4, int *p5)
{
    int ret;

    D_10944C48 = (Ctx *)func_1041D9F0(sizeof(Ctx));
    if (D_10944C48) {
        memset(D_10944C48, 0, sizeof(Ctx));

        D_10944C48->sub = (SubHdr *)func_1041D9F0(sizeof(SubHdr));
        if (!D_10944C48->sub) {
            func_103D6770(D_10944C48);
            return 0;
        }
        memset(D_10944C48->sub, 0, sizeof(SubHdr));

        ret = func_10397210(D_10944C48);
        if (ret > 0) {
            *p0 = D_10944C48->sub->f30;
            *p1 = D_10944C48->sub->f2e;
            *p2 = D_10944C48->sub->f34;
            *p3 = ret;
            *p4 = D_10944C48->sub->f34 * D_10944C48->sub->f30;
            *p5 = D_10944C48->f2374;

            func_103D6770(D_10944C48->sub);
            func_103D6770(D_10944C48);
            return D_10944CC8;
        }

        func_103D6770(D_10944C48->sub);
        func_103D6770(D_10944C48);
    }
    return 0;
}

// --- repacked from src/auto/engine/func_10395E30.c (0x10395E30) ---
extern int func_10395E40(void);

int func_10395E30(void) {
    return func_10395E40();
}

// --- repacked from src/auto/engine/func_10395E40.c (0x10395E40) ---
extern double D_106852C0;
extern float D_10944C4C;

void func_10395E40(void)
{
    D_10944C4C = (float)D_106852C0;
}

// --- repacked from src/auto/engine/func_10396030.c (0x10396030) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);

void __cdecl func_10396030(double *x, int n)
{
    double *c;
    int i;

    c = (double *)func_1041D9F0(n * sizeof(double));
    for (i = 0; i < n; i++) c[i] = 0.0;

    x[0] = x[0] * 0.25;
    x[1] = (x[1] - x[0]) * 0.25;
    c[1] = 2.0;

    for (i = 2; i < n - 1; i++) {
        c[i] = 1.0 / (4.0 - c[i - 1]);
        x[i] = (x[i] - x[i - 1]) / (4.0 - c[i]);
    }
    c[i] = 1.0 / (4.0 - c[i - 1]);
    x[i] = (x[i] - x[i - 1] * 4.0) / (2.0 - c[i] * 4.0);

    for (i = n - 2; i >= 0; i--)
        x[i] = x[i] - c[i + 1] * x[i + 1];

    if (c) func_103D6770(c);
}

// --- repacked from src/auto/engine/func_10396140.c (0x10396140) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
extern int __cdecl func_10396310(const double *x, const double *y, double *d, int n);

int __cdecl func_10396140(const double *x, const double *y, int n, const double *xi, double *yi, int m)
{
    double *d;
    double xhi; double xlo;
    double c0; double c1; double c2; double c3;
    double invh; double slope; double t; double xv;
    int i; int j; int ret;

    d = (double *)func_1041D9F0(n * sizeof(double));
    for (i = 0; i < n; i++) d[i] = 0.0;

    ret = func_10396310(x, y, d, n);
    if (ret != 0) {
        if (d) func_103D6770(d);
        return ret;
    }

    if (xi[0] < x[0] || xi[m - 1] > x[n - 1]) {
        if (d) func_103D6770(d);
        return -1;
    }

    xhi = xi[0] - 1.0;
    j = 0;
    for (i = 0; i < m; i++) {
        xv = xi[i];
        if (xv > xhi) {
            while (j < n && xv > x[j]) j++;
            if (xv < x[j]) j++;
            xlo = x[j];
            xhi = x[j + 1];
            invh = 1.0 / (x[j + 1] - x[j]);
            slope = (y[j + 1] - y[j]) * invh;
            c0 = y[j];
            c1 = d[j];
            c2 = (slope * 3.0 - d[j] * 2.0 - d[j + 1]) * invh;
            c3 = (d[j + 1] + d[j] - slope * 2.0) * invh * invh;
        }
        t = xv - xlo;
        yi[i] = ((c3 * t + c2) * t + c1) * t + c0;
    }

    if (d) func_103D6770(d);
    return 0;
}
