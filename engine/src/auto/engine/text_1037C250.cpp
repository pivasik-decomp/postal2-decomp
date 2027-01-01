#include <stdio.h>

// --- repacked from src/auto/engine/func_1037C7B0.c (0x1037C7B0) ---
extern int D_1094A5AC;
extern int func_10370800(void *);
extern void func_1037C7E0(int, int, int, void *, int);

void func_1037C7B0(int a0, int a1, void *a2)
{
    func_1037C7E0(a0, a1, D_1094A5AC, a2, func_10370800(a2));
}

// --- repacked from src/auto/engine/func_1037CC20.c (0x1037CC20) ---
typedef struct Vec3_CC20 {
    float x;
    float y;
    float z;
} Vec3_CC20;

extern void func_1037CB30(int a, int b, int c, int d, float e, const Vec3_CC20 *v);

void func_1037CC20(int a, int b, int c, int d, float e) {
    Vec3_CC20 v1;
    Vec3_CC20 v2;
    v1.x = 1.0f;
    v1.y = 0.0f;
    v1.z = 0.0f;
    v2.x = 1.0f;
    v2.y = 1.0f;
    v2.z = 0.0f;
    func_1037CB30(a, b, c, d, e, &v1);
    func_1037CB30(a, b, c, d, -e, &v2);
}

// --- repacked from src/auto/engine/func_1037CCA0.c (0x1037CCA0) ---
struct Face {
    int pad0[14];
    int id;
};
struct Ridge {
    void *vertices;
    struct Face *top;
    struct Face *bottom;
    unsigned int id : 24;
    unsigned int flags : 8;
};
extern char D_10755230[];
extern char D_10753D64[];
extern char D_10755224[];
extern char D_10748140[];
extern char D_1075520C[];
extern char D_107551EC[];
extern void func_10364A60(int, char *, ...);
extern void func_1037D0D0(int, char *, void *);

void func_1037CCA0(int fp, struct Ridge *r) {
    func_10364A60(fp, D_10755230, r->id);
    if (r->flags & 0x02)
        func_10364A60(fp, D_10753D64);
    if (r->flags & 0x04)
        func_10364A60(fp, D_10755224);
    func_10364A60(fp, D_10748140);
    func_1037D0D0(fp, D_1075520C, r->vertices);
    if (r->top && r->bottom) {
        func_10364A60(fp, D_107551EC, r->top->id, r->bottom->id);
    }
}

// --- repacked from src/auto/engine/func_1037CDE0.c (0x1037CDE0) ---
extern int D_1094AB18;
extern char D_10755538[];
extern char D_1074806C[];
extern void func_1037D8B0(void);
extern void func_1037D800(void);
extern void func_10364A60(int, char *, ...);
extern void func_10364BA0(int, int, int);
extern void *func_10377FC0(void *, int, int, int *, int *);
extern int func_1037CEA0(int, void *, void *, int, int);
extern void func_103609E0(void **);

void func_1037CDE0(int fp, int format, void *facets, int printall, int numfacets) {
    int dim = 0;
    void (*printfunc)(void) = 0;

    if (format == 25) {
        printfunc = func_1037D8B0;
    } else if (format == 9) {
        dim = 1;
        printfunc = func_1037D800;
    } else if (format == 12) {
        dim = 2;
        printfunc = func_1037D800;
    } else {
        func_10364A60(D_1094AB18, D_10755538, format);
        func_10364BA0(1, 0, 0);
    }
    format = (int)func_10377FC0(facets, printall, numfacets, &printall, &numfacets);
    func_10364A60(fp, D_1074806C, func_1037CEA0(0, 0, (void *)format, dim, 0));
    func_1037CEA0(fp, printfunc, (void *)format, dim, 1);
    func_103609E0((void **)&format);
}

// --- repacked from src/auto/engine/func_1037D0D0.c (0x1037D0D0) ---
typedef struct Item1037D0D0 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    unsigned int flags;
} Item1037D0D0;

typedef struct Arr1037D0D0 {
    int f00;
    Item1037D0D0 *items[1];
} Arr1037D0D0;

extern int func_10370800(int);
extern void func_10364A60(FILE *, const char *, ...);
extern const char D_107555B8[];
extern const char D_10748140[];

void __cdecl func_1037D0D0(FILE *f, const char *s, Arr1037D0D0 *arr) {
    fputs(s, f);
    if (arr) {
        Item1037D0D0 **p = arr->items;
        Item1037D0D0 *it = *p;
        while (it) {
            p++;
            func_10364A60(f, D_107555B8, func_10370800(it->f08), it->flags & 0xffffff);
            it = *p;
        }
    }
    func_10364A60(f, D_10748140);
}
