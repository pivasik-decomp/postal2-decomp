#include <math.h>

// --- repacked from src/auto/engine/func_10396310.c (0x10396310) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
extern int __cdecl func_10396540(double *a, double *b, double *c, double *rhs, int n);

int __cdecl func_10396310(const double *x, const double *y, double *rhs, int n)
{
    double *a; double *b; double *c;
    double h0; double h1; double d0; double d1;
    int i; int ret;

    a = (double *)func_1041D9F0(n * sizeof(double));
    b = (double *)func_1041D9F0(n * sizeof(double));
    c = (double *)func_1041D9F0(n * sizeof(double));
    for (i = 0; i < n; i++) { a[i] = 0.0; b[i] = 0.0; c[i] = 0.0; }

    h0 = x[1] - x[0];
    h1 = x[2] - x[1];
    d0 = (y[1] - y[0]) / h0;
    d1 = (y[2] - y[1]) / h1;
    b[0] = (h0 + h1) * h1;
    c[0] = (h0 + h1) * (h0 + h1);
    rhs[0] = (((2.0 * h1) + (3.0 * h0)) * h1) * d0 + d1 * h0 * h0;

    for (i = 1; i < n - 1; i++) {
        h0 = x[i] - x[i - 1];
        h1 = x[i + 1] - x[i];
        d0 = (y[i] - y[i - 1]) / h0;
        d1 = (y[i + 1] - y[i]) / h1;
        a[i] = h1;
        b[i] = (h0 + h1) + (h0 + h1);
        c[i] = h0;
        rhs[i] = (d0 * h1 + d1 * h0) * 3.0;
    }

    a[i] = (h0 + h1) * (h0 + h1);
    b[i] = (h0 + h1) * h0;
    rhs[i] = (((3.0 * h1) + (2.0 * h0)) * h0) * d1 + d0 * h1 * h1;

    ret = func_10396540(a, b, c, rhs, n);
    if (a) func_103D6770(a);
    if (b) func_103D6770(b);
    if (c) func_103D6770(c);
    return ret;
}

// --- repacked from src/auto/engine/func_10396540.c (0x10396540) ---
extern void *func_1041D9F0(unsigned int size);
extern void func_103D6770(void *p);
extern const double D_106852D0;
int func_10396540(const double *a, const double *b, const double *c, double *r, int n) {
    double *gam = (double *)func_1041D9F0(n * sizeof(double));
    double bet;
    int j;
    for (j = 0; j < n; j++) gam[j] = 0.0;
    bet = b[0];
    r[0] = r[0] / bet;
    for (j = 1; j < n; j++) {
        gam[j] = c[j - 1] / bet;
        bet = b[j] - a[j] * gam[j];
        if (bet == D_106852D0) {
            return -1;
        }
        r[j] = (r[j] - a[j] * r[j - 1]) / bet;
        for (j = n - 2; j >= 0; j--) {
            r[j] -= gam[j + 1] * r[j + 1];
        }
        if (gam) {
            func_103D6770(gam);
            gam = 0;
        }
    }
    return 0;
}

// --- repacked from src/auto/engine/func_10396620.c (0x10396620) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
extern void __cdecl func_10395E50(const double *src, int src_len, double *dst, int dst_len);

void __cdecl func_10396620(const double *src, int src_h, int src_w, double *dst, int dst_h, int dst_w)
{
    double *tmp_col;
    double *tmp_dst;
    double *mid;
    int i;
    int x;
    int y;

    tmp_col = (double *)func_1041D9F0(src_h * sizeof(double));
    tmp_dst = (double *)func_1041D9F0(dst_h * sizeof(double));
    mid = (double *)func_1041D9F0(src_h * dst_w * sizeof(double));

    for (i = 0; i < src_h; i++) tmp_col[i] = 0.0;
    for (i = 0; i < dst_h; i++) tmp_dst[i] = 0.0;
    for (i = 0; i < src_h * dst_w; i++) mid[i] = 0.0;

    for (y = 0; y < src_h; y++) {
        func_10395E50(&src[y * src_w], src_w, &mid[y * dst_w], dst_w);
    }
    for (x = 0; x < dst_w; x++) {
        for (y = 0; y < src_h; y++) {
            tmp_col[y] = mid[y * dst_w + x];
        }
        func_10395E50(tmp_col, src_h, tmp_dst, dst_h);
        for (y = 0; y < dst_h; y++) {
            dst[y * dst_w + x] = tmp_dst[y];
        }
    }

    if (tmp_col) func_103D6770(tmp_col);
    if (tmp_dst) func_103D6770(tmp_dst);
    if (mid) func_103D6770(mid);
}

// --- repacked from src/auto/engine/func_103969C0.c (0x103969C0) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
void __cdecl func_103969C0(float *x, int n) {
    float *c; int i; float v = (float)(x[0] * 0.25); x[0] = v; if (n == 1) return;
    x[1] = (float)((x[1] - x[0]) * 0.25);
    if (n == 2) return;
    c = (float *)func_1041D9F0(n * sizeof(float));
    for (i = 0; i < n; i++) c[i] = 0.0f;
    c[1] = 2.0f;
    for (i = 2; i < n - 1; i++) {
        c[i] = (float)(1.0 / (4.0 - c[i - 1]));
        x[i] = (float)((x[i] - x[i - 1]) / (4.0 - c[i]));
    }
    c[i] = (float)(1.0 / (4.0 - c[i - 1]));
    x[i] = (float)((x[i] - x[i - 1] * 4.0f) / (2.0 - c[i] * 4.0f));
    for (i = n - 2; i >= 0; i--) x[i] = x[i] - c[i + 1] * x[i + 1];
    if (c) func_103D6770(c);
}

// --- repacked from src/auto/engine/func_10396AD0.c (0x10396AD0) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
extern int __cdecl func_10396CA0(const float *x, const float *y, float *d, int n);

int __cdecl func_10396AD0(const float *x, const float *y, int n, const float *xi, float *yi, int m)
{
    float *d;
    float xhi; float xlo;
    float c0; float c1; float c2; float c3;
    float invh; float slope; float t; float xv;
    int i; int j; int ret;

    d = (float *)func_1041D9F0(n * sizeof(float));
    for (i = 0; i < n; i++) d[i] = 0.0f;

    ret = func_10396CA0(x, y, d, n);
    if (ret != 0) {
        if (d) func_103D6770(d);
        return ret;
    }

    if (xi[0] < x[0] || xi[m - 1] > x[n - 1]) {
        if (d) func_103D6770(d);
        return -1;
    }

    xhi = xi[0] - 1.0f;
    j = 0;
    for (i = 0; i < m; i++) {
        xv = xi[i];
        if (xv > xhi) {
            while (j < n && xv > x[j]) j++;
            if (xv < x[j]) j++;
            xlo = x[j];
            xhi = x[j + 1];
            invh = (float)(1.0 / (x[j + 1] - x[j]));
            slope = (y[j + 1] - y[j]) * invh;
            c0 = y[j];
            c1 = d[j];
            c2 = (float)((slope * 3.0 - d[j] * 2.0 - d[j + 1]) * invh);
            c3 = (float)((d[j + 1] + d[j] - slope * 2.0) * (invh * invh));
        }
        t = xv - xlo;
        yi[i] = ((c3 * t + c2) * t + c1) * t + c0;
    }

    if (d) func_103D6770(d);
    return 0;
}

// --- repacked from src/auto/engine/func_10396CA0.c (0x10396CA0) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
extern int __cdecl func_10396EB0(float *a, float *b, float *c, float *rhs, int n);

int __cdecl func_10396CA0(const float *x, const float *y, float *rhs, int n)
{
    float *a; float *b; float *c;
    float h0; float h1; float d0; float d1;
    int i; int ret;

    a = (float *)func_1041D9F0(n * sizeof(float));
    b = (float *)func_1041D9F0(n * sizeof(float));
    c = (float *)func_1041D9F0(n * sizeof(float));
    for (i = 0; i < n; i++) { a[i] = 0.0f; b[i] = 0.0f; c[i] = 0.0f; }

    h0 = x[1] - x[0];
    h1 = x[2] - x[1];
    d0 = (y[1] - y[0]) / h0;
    d1 = (y[2] - y[1]) / h1;
    b[0] = (h0 + h1) * h1;
    c[0] = (h0 + h1) * (h0 + h1);
    rhs[0] = (((2.0f * h1) + (3.0f * h0)) * h1) * d0 + d1 * h0 * h0;

    for (i = 1; i < n - 1; i++) {
        h0 = x[i] - x[i - 1];
        h1 = x[i + 1] - x[i];
        d0 = (y[i] - y[i - 1]) / h0;
        d1 = (y[i + 1] - y[i]) / h1;
        a[i] = h1;
        b[i] = (h0 + h1) + (h0 + h1);
        c[i] = h0;
        rhs[i] = (d0 * h1 + d1 * h0) * 3.0f;
    }

    a[i] = (h0 + h1) * (h0 + h1);
    b[i] = (h0 + h1) * h0;
    rhs[i] = (((3.0f * h1) + (2.0f * h0)) * h0) * d1 + d0 * h1 * h1;

    ret = func_10396EB0(a, b, c, rhs, n);
    if (a) func_103D6770(a);
    if (b) func_103D6770(b);
    if (c) func_103D6770(c);
    return ret;
}

// --- repacked from src/auto/engine/func_10396EB0.c (0x10396EB0) ---
extern void *func_1041D9F0(unsigned int size);
extern void func_103D6770(void *p);
extern const double D_106852D0;
int func_10396EB0(const float *a, const float *b, const float *c, float *r, int n) {
    float *gam = (float *)func_1041D9F0(n * sizeof(float));
    float bet;
    int j;
    for (j = 0; j < n; j++) gam[j] = 0.0f;
    bet = b[0];
    r[0] = r[0] / bet;
    for (j = 1; j < n; j++) {
        gam[j] = c[j - 1] / bet;
        bet = b[j] - a[j] * gam[j];
        if (bet == D_106852D0) {
            return -1;
        }
        r[j] = (r[j] - a[j] * r[j - 1]) / bet;
        for (j = n - 2; j >= 0; j--) {
            r[j] -= gam[j + 1] * r[j + 1];
        }
        if (gam) {
            func_103D6770(gam);
            gam = 0;
        }
    }
    return 0;
}

// --- repacked from src/auto/engine/func_10396F80.c (0x10396F80) ---
extern void * __cdecl func_1041D9F0(int size);
extern void __cdecl func_103D6770(void *ptr);
extern void __cdecl func_103967F0(const int *src, int src_len, int *dst, int dst_len);

void __cdecl func_10396F80(const int *src, int src_h, int src_w, int *dst, int dst_h, int dst_w)
{
    int *tmp_col;
    int *tmp_dst;
    int *mid;
    int i;
    int x;
    int y;

    tmp_col = (int *)func_1041D9F0(src_h * sizeof(int));
    tmp_dst = (int *)func_1041D9F0(dst_h * sizeof(int));
    mid = (int *)func_1041D9F0(src_h * dst_w * sizeof(int));

    for (i = 0; i < src_h; i++) tmp_col[i] = 0;
    for (i = 0; i < dst_h; i++) tmp_dst[i] = 0;
    for (i = 0; i < src_h * dst_w; i++) mid[i] = 0;

    for (y = 0; y < src_h; y++) {
        func_103967F0(&src[y * src_w], src_w, &mid[y * dst_w], dst_w);
    }
    for (x = 0; x < dst_w; x++) {
        for (y = 0; y < src_h; y++) {
            tmp_col[y] = mid[y * dst_w + x];
        }
        func_103967F0(tmp_col, src_h, tmp_dst, dst_h);
        for (y = 0; y < dst_h; y++) {
            dst[y * dst_w + x] = tmp_dst[y];
        }
    }

    if (tmp_col) func_103D6770(tmp_col);
    if (tmp_dst) func_103D6770(tmp_dst);
    if (mid) func_103D6770(mid);
}

// --- repacked from src/auto/engine/w3_func_10397110.c (0x10397110) ---
int __cdecl func_10397110(void) {
    return 1297;
}

// --- repacked from src/auto/engine/func_10397120.c (0x10397120) ---
extern float D_10944CB8;
extern float D_10944CBC;
extern float D_10944CC0;

void func_10397120(float x, float y, float z) {
    double len;
    D_10944CB8 = x;
    D_10944CBC = y;
    D_10944CC0 = z;
    len = sqrt(x * x + y * y + z * z);
    if (len != 0.0 && len != 1.0) {
        D_10944CB8 = (float)(x / len);
        D_10944CBC = (float)(y / len);
        D_10944CC0 = (float)(z / len);
    }
}

// --- repacked from src/auto/engine/func_103971A0.c (0x103971A0) ---
extern void func_10397120(float, float, float);

void func_103971A0(void)
{
    func_10397120(1.0f, 1.0f, 1.0f);
}

// --- repacked from src/auto/engine/func_103971C0.c (0x103971C0) ---
extern void func_10397120(float, float, float);

void func_103971C0(void)
{
    func_10397120(0.30899999f, 0.60900003f, 0.082000002f);
}

// --- repacked from src/auto/engine/func_103971E0.c (0x103971E0) ---
extern void *calloc(unsigned int n, unsigned int s);
typedef struct ImgBuf {
    void *data;
    int pad[4];
    unsigned int stride;
} ImgBuf;
void func_103971E0(ImgBuf *img, unsigned int w, unsigned int h, unsigned int bpp) {
    unsigned int stride = (bpp >> 3) * w;
    void *p = calloc(1, stride * h);
    img->stride = stride;
    img->data = p;
}
