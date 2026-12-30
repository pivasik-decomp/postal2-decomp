#include <stdlib.h>

// --- repacked from src/auto/engine/func_1036DBE0.c (0x1036DBE0) ---
typedef struct Vert {
    int pad00[5];
    unsigned int tag:24;
    unsigned int fl24:3;
    unsigned int flag27:1;
    unsigned int fl28:4;
} Vert;

typedef struct Face {
    int pad00[8];
    void *e;            /* 0x20 */
    int pad24[5];
    int id;             /* 0x38 */
} Face;

extern int D_10949968;
extern int D_1094A418;
extern int D_1094AB18;
extern void *D_1094ABF8;
extern char D_1074F45C[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void __cdecl func_103601E0(void *e, Vert *v);
extern void __cdecl func_1035FDC0(void **list, Vert *v);

void __cdecl func_1036DBE0(Vert *v, Face *f1, Face *f2) {
    D_10949968++;
    if (D_1094A418 >= 2) {
        func_10364A60(D_1094AB18, D_1074F45C, v->tag, f1->id, f2->id);
    }
    func_103601E0(f2->e, v);
    v->flag27 = 1;
    func_1035FDC0(&D_1094ABF8, v);
}

// --- repacked from src/auto/engine/func_1036DC60.c (0x1036DC60) ---
typedef struct Edge {
    int pad00[2];
    void *f1; /* 0x08 */
} Edge;

typedef struct Vert {
    int pad00[3];
    Edge *e;    /* 0x0c */
    int mark;   /* 0x10 */
} Vert;

typedef struct VertList {
    int hdr;
    Vert *items[1];
} VertList;

typedef struct Face {
    int pad00[8];
    VertList *vl; /* 0x20 */
    int pad24[5];
    int id;       /* 0x38 */
} Face;

typedef struct DebugCtx {
    int pad00[3];
    VertList *vl; /* 0x0c */
} DebugCtx;

extern int D_1094A418;
extern int D_1094AB18;
extern DebugCtx *D_1094AB50;
extern int D_1094AB8C;
extern int D_1094ABDC;
extern char D_1074F4E8[];
extern char D_1074F4A0[];
extern char D_1074F498[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void __cdecl func_10364CF0(const char *s, int a, int b, int c, DebugCtx *ctx);
extern void __cdecl func_103608B0(Edge *e, Face *f1, Face *f2);
extern void __cdecl func_10360030(Edge *e, Face *f1);
extern void __cdecl func_1036DBE0(Vert *v, Face *f1, Face *f2);

void __cdecl func_1036DC60(Face *f1, Face *f2) {
    Vert **p;
    Vert *v;

    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074F4E8, f1->id, f2->id);
    }

    if (D_1094AB50) {
        func_10364A60(D_1094AB18, D_1074F4A0, f1->id, f2->id, D_1094AB8C, D_1094AB50->vl->items[0]);
        func_10364CF0(D_1074F498, 0, 0, 0, D_1094AB50);
    }

    if (f1->vl) {
        for (p = f1->vl->items; (v = *p) != 0; ) {
            p++;
            if (v->mark != D_1094ABDC) {
                func_103608B0(v->e, f1, f2);
            } else {
                func_10360030(v->e, f1);
                if (!v->e->f1) {
                    func_1036DBE0(v, f1, f2);
                }
            }
        }
    }

    if (D_1094AB50) {
        func_10364CF0(D_1074F498, 0, 0, 0, D_1094AB50);
    }
}

// --- repacked from src/auto/engine/func_1036DFF0.c (0x1036DFF0) ---
typedef struct Item {
    char pad[0x14];
    int flags;
} Item;

typedef struct List {
    int pad0;
    Item *items[1];
} List;

extern void __cdecl func_103708F0(Item *);
extern void __cdecl func_1036F260(Item *);

void __cdecl func_1036DFF0(List *list)
{
    Item **p;
    Item *item;

    if (list) {
        p = list->items;
        while (*p) {
            item = *p++;
            if (!(item->flags & 0x10000000)) {
                func_103708F0(item);
                func_1036F260(item);
            }
        }
    }
}

// --- repacked from src/auto/engine/func_1036E1B0.c (0x1036E1B0) ---
typedef struct Vert {
    int pad00[5];
    unsigned int tag:24;
    unsigned int fl_hi:8;
} Vert;

extern int D_1094A418;
extern int D_1094AB18;
extern char D_1074F614[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void *__cdecl func_1036DEC0(Vert *v);
extern void *__cdecl func_1036F020(Vert *v);
extern void *__cdecl func_1036AB60(Vert *v, void *a, void *b);
extern void __cdecl func_1036E6D0(Vert *v, void *res, void *b, int z1, int z2);
extern void __cdecl func_103609E0(void **p);

void *__cdecl func_1036E1B0(Vert *v) {
    void *a;
    void *b;
    void *res = 0;

    if (D_1094A418 >= 3) {
        func_10364A60(D_1094AB18, D_1074F614, v->tag);
    }

    a = func_1036DEC0(v);
    if (a) {
        b = func_1036F020(v);
        res = func_1036AB60(v, a, b);
        if (res) {
            func_1036E6D0(v, res, b, 0, 0);
        }
        func_103609E0(&b);
        func_103609E0(&a);
    }
    return res;
}

// --- repacked from src/auto/engine/func_1036E3E0.c (0x1036E3E0) ---
typedef struct Face Face;
typedef struct FaceList {
    int hdr;
    Face *items[1];
} FaceList;

typedef struct Vert {
    int pad00[2];
    int type;               /* 0x08 */
    FaceList *fl;           /* 0x0c */
    int pad10;
    unsigned int tag:24;    /* 0x14 */
    unsigned int fl_hi:8;
} Vert;

struct Face {
    int pad00[8];
    void *vl;               /* 0x20 */
    int pad24;
    FaceList *adj;          /* 0x28 */
    int pad2c[2];
    int mark;               /* 0x34 */
    int id;                 /* 0x38 */
};

extern int D_1094A5AC;
extern int D_1094ABD8;
extern int D_1094AB18;
extern int D_1094AB28;
extern int D_1094A418;
extern int D_10949908;
extern char D_1074F760[];
extern char D_107496E0[];
extern char D_1074F718[];

extern int __cdecl func_10360930(void *list);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void __cdecl func_10364CF0(const char *s, Face *f, int z1, int z2, Vert *v);
extern void __cdecl func_10364BA0(int a, int b, int c);
extern void *__cdecl func_10360990(int n);
extern void __cdecl func_1036F110(Vert *v, Face *f1, void **pout);
extern char *__cdecl func_10370800(int type);
extern void *__cdecl func_10369AB0(void *vl1, void *vl2);
extern void __cdecl func_10360030(void *list, Vert *v);
extern void __cdecl func_10360B10(void *list);
extern void *__cdecl func_1036AB60(Vert *v, void *a, void *b);
extern void __cdecl func_1036E6D0(Vert *v, void *res, void *b, Face *f1, Face *f2);
extern void __cdecl func_103609E0(void **p);

void *__cdecl func_1036E3E0(Vert *v, Face *f1) {
    Face *f2 = 0;
    Face **p;
    Face *f;
    void *a;
    void *b;
    void *res;

    if (func_10360930(v->fl) == 2) {
        f2 = v->fl->items[0];
        if (f2 == f1) {
            f2 = v->fl->items[1];
        }
    } else {
        if (D_1094A5AC == 3) {
            return 0;
        }
        D_1094ABD8++;
        if (f1->adj) {
            for (p = f1->adj->items; (f = *p) != 0; ) {
                p++;
                f->mark = D_1094ABD8;
            }
        }
        if (v->fl) {
            for (p = v->fl->items; (f = *p) != 0; ) {
                p++;
                if (f->mark == D_1094ABD8) {
                    if (f2) {
                        return 0;
                    }
                    f2 = f;
                }
            }
        }
        if (!f2) {
            func_10364A60(D_1094AB18, D_1074F760, v->tag, f1->id);
            func_10364CF0(D_107496E0, f1, 0, 0, v);
            func_10364BA0(5, 0, 0);
        }
    }

    b = func_10360990(D_1094AB28);
    f2->mark = ++D_1094ABD8;
    func_1036F110(v, f1, &b);

    if (D_1094A418 >= 2) {
        func_10364A60(D_1094AB18, D_1074F718, func_10370800(v->type), v->tag, f1->id, func_10360930(b), f2->id);
    }

    D_10949908++;
    a = func_10369AB0(f1->vl, f2->vl);
    func_10360030(a, v);
    func_10360B10(a);
    res = func_1036AB60(v, a, b);
    if (res) {
        func_1036E6D0(v, res, b, f1, f2);
    }
    func_103609E0(&a);
    func_103609E0(&b);
    return res;
}

// --- repacked from src/auto/engine/func_1036E5B0.c (0x1036E5B0) ---
typedef struct Vert {
    int pad00[5];
    unsigned int tag:24;
    unsigned int fl_hi:8;
} Vert;

typedef struct VertList {
    int hdr;
    Vert *items[1];
} VertList;

typedef struct Edge {
    VertList *vl;           /* 0x00 */
    void *f0;               /* 0x04 */
    void *f1;               /* 0x08 */
    unsigned int tag:24;    /* 0x0c */
    unsigned int fl24:2;
    unsigned int flag26:1;
    unsigned int fl27:5;
} Edge;

extern int D_1094A418;
extern int D_1094AB18;
extern int D_10949850;
extern char D_1074F7FC[];
extern char D_1074F7B0[];

extern int __cdecl func_103604F0(VertList *vl, Vert *v);
extern void __cdecl func_10360150(VertList *vl, int idx);
extern void __cdecl func_1035FCC0(Edge *e, int idx, Vert *v);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void __cdecl func_1036A800(Edge *e);
extern void __cdecl func_103675C0(Edge *e);

void __cdecl func_1036E5B0(Edge *e, Vert *oldv, Vert *newv) {
    int idx;
    int i = 0;
    Vert **p;
    Vert *v;

    idx = func_103604F0(e->vl, oldv);
    func_10360150(e->vl, idx);

    if (e->vl) {
        for (p = e->vl->items; (v = *p) != 0; ) {
            p++;
            if (v == newv) {
                D_10949850++;
                if (e->flag26) {
                    func_1036A800(e);
                }
                func_103675C0(e);
                if (D_1094A418 >= 2) {
                    func_10364A60(D_1094AB18, D_1074F7B0, e->tag, oldv->tag, newv->tag);
                }
                return;
            }
            if (v->tag < newv->tag) {
                break;
            }
            i++;
        }
    }

    func_1035FCC0(e, i, newv);
    if (abs(idx - i) % 2 != 0) {
        void *tmp;
        if (D_1094A418 >= 3) {
            func_10364A60(D_1094AB18, D_1074F7FC, e->tag);
        }
        tmp = e->f0;
        e->f0 = e->f1;
        e->f1 = tmp;
    }
}
