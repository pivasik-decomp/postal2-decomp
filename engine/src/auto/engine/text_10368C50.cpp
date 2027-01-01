#include <string.h>

// --- repacked from src/auto/engine/func_10369210.c (0x10369210) ---
struct Vert {
    int pad0;
    int pad4;
    void *point;
    int padc;
    int pad10;
    unsigned int id : 24;
    unsigned int flags : 8;
};
extern int D_10949A70;
extern int D_1094AB78;
extern int D_1094AB18;
extern int D_1094AB4C;
extern struct Vert *D_1094AB50;
extern int D_1094A418;
extern char D_1074DCF0[];
extern char D_1074DCC4[];
extern struct Vert *func_10364EB0(int);
extern void func_10364A60(int, char *, ...);
extern void func_10364BA0(int, int, int);
extern int func_10370800(void *);
struct Vert *func_10369210(void *point) {
    struct Vert *v;

    D_10949A70++;
    v = func_10364EB0(24);
    memset(v, 0, 24);
    if (D_1094AB78 == 0xffffff) {
        func_10364A60(D_1094AB18, D_1074DCF0, D_1094AB78);
        func_10364BA0(1, 0, 0);
    }
    if (D_1094AB78 == D_1094AB4C)
        D_1094AB50 = v;
    v->id = D_1094AB78++;
    v->point = point;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074DCC4, func_10370800(point), v->id);
    }
    return v;
}

// --- repacked from src/auto/engine/func_10369A80.c (0x10369A80) ---
extern void *func_10369AB0(void *, int);
extern void func_103609E0(void **);
extern void func_10360B10(void *);
void func_10369A80(void **pp, int a1)
{
    void *n = func_10369AB0(*pp, a1);
    func_103609E0(pp);
    *pp = n;
    func_10360B10(n);
}

// --- repacked from src/auto/engine/func_10369B30.c (0x10369B30) ---
struct Set {
    int pad0;
    void *e[1];
};
struct Vertex {
    int pad0[3];
    struct Set *neighbors;
    int visitid;
};
struct Face {
    int pad0[7];
    struct Face *next;
    struct Set *vertices;
    int pad24[6];
    unsigned int upper : 1;
    unsigned int pad_bits : 9;
    unsigned int simplicial : 1;
};
extern int D_1094A9D0;
extern int D_1094ABDC;
extern struct Face *D_1094AB2C;
extern int D_1094A5AC;
extern char D_1074DF10[];
extern struct Set *func_10360610(int);
extern void func_1035FDC0(struct Set **, struct Face *);
void func_10369B30(void) {
    struct Face *f;
    struct Vertex **vp, *v;

    if (D_1094A9D0)
        return;
    if (D_1094A418 >= 1)
        func_10364A60(D_1094AB18, D_1074DF10);
    D_1094ABDC++;
    for (f = D_1094AB2C; f && f->next; f = f->next) {
        if (f->simplicial)
            continue;
        if (f->vertices) {
            vp = (struct Vertex **)&f->vertices->e[0];
            while ((v = *vp) != 0) { vp++;
                if (v->visitid != D_1094ABDC) {
                    v->visitid = D_1094ABDC;
                    v->neighbors = func_10360610(D_1094A5AC);
                }
                func_1035FDC0(&v->neighbors, f);
            }
        }
    }
    D_1094A9D0 = 1;
}

// --- repacked from src/auto/engine/func_10369400.c (0x10369400) ---
struct Arr69400 {
    int count;
    int items[1];
};
extern int D_1094A5B4;
extern int D_1094A5B8;
extern struct Arr69400 *D_1094ABF4;
extern int __cdecl func_10360930(struct Arr69400 *);
int __cdecl func_10369400(int i) {
    if (i < 0) return 0;
    if (i < D_1094A5B4) {
        return D_1094A5B8 + i * D_1094A5AC * 4;
    }
    i -= D_1094A5B4;
    if (i < func_10360930(D_1094ABF4)) {
        return D_1094ABF4->items[i];
    }
    return 0;
}
