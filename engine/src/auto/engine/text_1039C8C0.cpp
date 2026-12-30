#include <string.h>
#include <stdlib.h>

// --- repacked from src/auto/engine/w21_func_1039CB20.c (0x1039CB20) ---
extern "C" {
typedef struct Elem { int data; } Elem;
typedef struct Img {
    int w;
    int h;
    int n;
    Elem *arr[4];
} Img;
extern void __cdecl func_10396F80(int sdata, int sh, int sw, int ddata, int dh, int dw);
void __stdcall func_1039CB20(Img *src, Img *dst) {
    int i;
    for (i = 0; i < src->n; i++) {
        func_10396F80(src->arr[i]->data, src->h, src->w, dst->arr[i]->data, dst->h, dst->w);
    }
}
}

// --- repacked from src/auto/engine/func_1039CCE0.cpp (0x1039CCE0) ---
typedef struct VecCCE0 {
    int pad;
    int *begin;
    int *end;
} VecCCE0;

int __fastcall func_1039CCE0(VecCCE0 *v) {
    if (v->begin == 0) {
        return 0;
    }
    return (int)(v->end - v->begin);
}

// --- repacked from src/auto/engine/func_1039CD00.c (0x1039CD00) ---
extern "C" {
/* Engine.dll Shard A1-B: func_1039CD00 (text_1039C8C0.obj) */
void __stdcall func_1039CD00(int a0, int a1) {
    (void)a0;
    (void)a1;
}
}

// --- repacked from src/auto/engine/w2_func_1039CD10.c (0x1039CD10) ---
extern "C" {
int* __stdcall func_1039CD10(int* first, int* last, int* dst) {
    while (first != last) {
        if (dst != 0)
            *dst = *first;
        first++;
        dst++;
    }
    return dst;
}
}

// --- repacked from src/auto/engine/w3_func_1039CD40.c (0x1039CD40) ---
extern "C" {
void __stdcall func_1039CD40(int *dst, unsigned int count, const int *val) {
    for (; count > 0; count--, dst++) {
        if (dst) *dst = *val;
    }
}
}

// --- repacked from src/auto/engine/w2_func_1039CD70.c (0x1039CD70) ---
extern "C" {
void func_1039CD70(int* dst, const int* src) { if (dst != 0) *dst = *src; }
}

// --- repacked from src/auto/engine/w3_func_1039CD90.c (0x1039CD90) ---
extern "C" {
int __cdecl func_1039CD90(void) {
    return 0;
}
}

// --- repacked from src/auto/engine/w23_func_1039CDA0.c (0x1039CDA0) ---
extern "C" {
extern void __cdecl func_1039CDB0(void);
void __cdecl func_1039CDA0(void) {
    func_1039CDB0();
}
}

// --- repacked from src/auto/engine/w23_func_1039CDB0.c (0x1039CDB0) ---
extern "C" {
extern double D_106854A8;
extern float D_10944D0C;
void __cdecl func_1039CDB0(void) {
    D_10944D0C = (float)D_106854A8;
}
}

// --- repacked from src/auto/engine/w22_func_1039CDC0.c (0x1039CDC0) ---
extern "C" {
typedef struct ImgCDC0 { int w, h; void *data; } ImgCDC0;
extern void *__cdecl malloc(unsigned int n);
extern const char D_1075997C[];
extern const char D_10944D10[];
extern void __cdecl func_1039CE40(const char *msg, const char *file, const char *line);
ImgCDC0 *__cdecl func_1039CDC0(int w, int h) {
    ImgCDC0 *img;
    int sz;
    img = (ImgCDC0 *)malloc(sizeof(ImgCDC0));
    if (!img)
        func_1039CE40(D_1075997C, D_10944D10, D_10944D10);
    img->w = w;
    img->h = h;
    sz = w * h * 4;
    img->data = malloc(sz);
    if (!img->data)
        func_1039CE40(D_1075997C, D_10944D10, D_10944D10);
    memset(img->data, 0, sz);
    return img;
}
}

// --- repacked from src/auto/engine/func_1039CE40.c (0x1039CE40) ---
extern "C" {
extern int printf(const char *, ...);
extern __declspec(noreturn) void exit(int);
extern const char D_10759990[];

void func_1039CE40(int a0, int a1, int a2)
{
    printf(D_10759990, a0, a1, a2);
    exit(1);
}
}

// --- repacked from src/auto/engine/func_1039CE70.c (0x1039CE70) ---
extern "C" {
extern int __cdecl func_1039CDC0(int w, int h);

int __cdecl func_1039CE70(int w, int h, unsigned char clamp)
{
    int rw = w;
    int rh = h;

    if (clamp) {
        if (w < 4) {
            rw = 4;
        }
        if (h < 4) {
            rh = 4;
        }
    }
    return func_1039CDC0(rw, rh);
}
}

// --- repacked from src/auto/engine/w22_func_1039CEA0.c (0x1039CEA0) ---
extern "C" {
typedef struct ImgCEA0 { int w, h; void *data; } ImgCEA0;
extern void __cdecl free(void *p);
void __cdecl func_1039CEA0(ImgCEA0 *p) {
    if (p) {
        if (p->data)
            free(p->data);
        free(p);
    }
}
}

// --- repacked from src/auto/engine/w23_func_1039D1C0.c (0x1039D1C0) ---
extern "C" {
typedef struct ImgD1C0 { int w, h; unsigned char *data; } ImgD1C0;
extern ImgD1C0 *__cdecl func_1039CDC0(int w, int h);
ImgD1C0 *__cdecl func_1039D1C0(void) {
    ImgD1C0 *img = func_1039CDC0(256, 32);
    int x, y;
    int idx = 0;
    for (y = 0; y < img->h; y++) {
        for (x = 0; x < img->w; x++) {
            img->data[idx * 4 + 2] = (unsigned char)x;
            img->data[idx * 4 + 1] = (unsigned char)x;
            img->data[idx * 4 + 0] = (unsigned char)x;
            img->data[idx * 4 + 3] = 255;
            idx++;
        }
    }
    return img;
}
}

// --- repacked from src/auto/engine/w22_func_1039D6B0.c (0x1039D6B0) ---
extern "C" {
int *__cdecl func_1039D6B0(const int *first, const int *last, int *dst) {
    while (first != last) {
        *dst = *first;
        first++;
        dst++;
    }
    return dst;
}
}

// --- repacked from src/auto/engine/w22_func_1039D710.c (0x1039D710) ---
extern "C" {
unsigned int __cdecl func_1039D710(unsigned int target) {
    unsigned int best_err = target;
    unsigned int best = 0;
    unsigned int i;
    for (i = 1; i <= 31; i++) {
        unsigned int val = (i << 3) | (i >> 2);
        unsigned int err = (unsigned int)abs((int)(val - target));
        if (err < best_err) {
            best_err = err;
            best = i;
        }
    }
    return best;
}
}

// --- repacked from src/auto/engine/w22_func_1039D750.c (0x1039D750) ---
extern "C" {
unsigned int __cdecl func_1039D750(unsigned int target) {
    unsigned int best_err = target;
    unsigned int best = 0;
    unsigned int i;
    for (i = 1; i <= 63; i++) {
        unsigned int val = (i << 2) | (i >> 4);
        unsigned int err = (unsigned int)abs((int)(val - target));
        if (err < best_err) {
            best_err = err;
            best = i;
        }
    }
    return best;
}
}
