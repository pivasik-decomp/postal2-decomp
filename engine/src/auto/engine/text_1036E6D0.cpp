// --- repacked from src/auto/engine/func_1036ED40.c (0x1036ED40) ---
typedef struct FaceList {
    int hdr;
    void *items[1];
} FaceList;

typedef struct Vert {
    int pad00[3];
    FaceList *fl;           /* 0x0c */
    int pad10;
    unsigned int flags;     /* 0x14 */
} Vert;

typedef struct Face {
    int pad00[14];
    int id;                 /* 0x38 */
} Face;

extern int D_1094A418;
extern int D_1094AB18;
extern Face *D_1094AB48;
extern Vert *D_1094AB50;
extern int D_1094AB8C;
extern int D_1094A3E4;
extern char D_1074FAF8[];
extern char D_1074FAA8[];
extern char D_1074F498[];
extern char D_1074FA6C[];

extern void __cdecl func_10364CF0(const char *s, Face *f, void *a, int z, Vert *v);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void __cdecl func_103672A0(Vert *v);
extern void __cdecl func_103664E0(Face *f, int n, int *out);
extern void __cdecl func_10364BA0(int a, Face *f, int z);

void __cdecl func_1036ED40(Face *f1, Face *f2) {
    int err = 0;

    if (D_1094A418 >= 4) {
        func_10364CF0(D_1074FAF8, f2, 0, 0, 0);
    }

    if (f2 == D_1094AB48 || (D_1094AB50 && (D_1094AB50->flags & 0x10000000u))) {
        func_10364A60(D_1094AB18, D_1074FAA8, f1->id, f2->id, D_1094AB8C);
        if (f2 != D_1094AB48) {
            void *p = (D_1094AB50 && D_1094AB50->fl) ? D_1094AB50->fl->items[0] : 0;
            func_10364CF0(D_1074F498, D_1094AB48, p, 0, D_1094AB50);
        }
    }

    if (D_1094AB50) {
        if (D_1094AB50->flags & 0x08000000u) {
            func_10364A60(D_1094AB18, D_1074FA6C, D_1094AB8C);
        } else {
            func_103672A0(D_1094AB50);
        }
    }

    if (D_1094AB48) {
        func_103664E0(D_1094AB48, 1, &err);
        if (err) {
            func_10364BA0(5, D_1094AB48, 0);
        }
    }

    if (D_1094A3E4 || D_1094A418 >= 4) {
        func_103664E0(f2, 1, &err);
        if (err) {
            func_10364BA0(5, 0, 0);
        }
    }
}

// --- repacked from src/auto/engine/func_1036EF40.c (0x1036EF40) ---
typedef struct Edge {
    int pad00[3];
    unsigned int tag:24;    /* 0x0c */
    unsigned int fl24:1;
    unsigned int flag25:1;
    unsigned int fl26:6;
} Edge;

typedef struct EdgeList {
    int hdr;
    Edge *items[1];
} EdgeList;

typedef struct Face {
    int pad00[5];
    void *data;             /* 0x14 */
    int pad18[2];
    void *vl;               /* 0x20 */
    EdgeList *el;           /* 0x24 */
    int pad28[5];
    unsigned int flags;     /* 0x3c */
} Face;

extern int D_1094A5AC;
extern int D_10949AA4;
extern int D_1094ABC0;
extern int D_1094AB20;

extern int __cdecl func_10360930(void *vl);
extern void __cdecl func_10365050(void *data, int sz);

void __cdecl func_1036EF40(Face *f1, Face *f2) {
    Edge **pe;
    Edge *e;
    int n;

    f2->flags &= ~0x04000000u;
    if (f1->el) {
        for (pe = f1->el->items; (e = *pe) != 0; ) {
            pe++;
            e->flag25 = 0;
        }
    }

    if (f2->data) {
        n = func_10360930(f2->vl);
        if (!(f2->flags & 0x08000000u)) {
            if (n > D_1094A5AC + 5) {
                f2->flags |= 0x08000000u;
                D_10949AA4++;
            }
        } else {
            if (n <= D_1094A5AC + 5) {
                if (n == D_1094A5AC || D_1094ABC0) {
                    f2->flags &= ~0x08000000u;
                }
            }
        }

        if (!(f2->flags & 0x08000000u)) {
            func_10365050(f2->data, D_1094AB20);
            f2->data = 0;
            if (f2->el) {
                for (pe = f2->el->items; (e = *pe) != 0; ) {
                    pe++;
                    e->flag25 = 0;
                }
            }
        }
    }
}

// --- repacked from src/auto/engine/func_1036F020.c (0x1036F020) ---
typedef struct Face {
    int pad00[13];
    int mark;               /* 0x34 */
} Face;

typedef struct FaceList {
    int hdr;
    Face *items[1];
} FaceList;

typedef struct Vert {
    int pad00[3];
    FaceList *fl;           /* 0x0c */
    int pad10;
    unsigned int tag:24;    /* 0x14 */
    unsigned int fl_hi:8;
} Vert;

extern int D_1094AB28;
extern int D_1094ABD8;
extern int D_1094A510;
extern int D_1094A418;
extern int D_10949A80;
extern int D_10949A84;
extern int D_10949A88;
extern int D_1094AB18;
extern char D_1074FB6C[];

extern void *__cdecl func_10360990(int n);
extern void __cdecl func_1036F110(Vert *v, Face *f, void **pout);
extern int __cdecl func_10360930(void *list);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);

void *__cdecl func_1036F020(Vert *v) {
    void *out;
    Face **pf;
    Face *f;
    int n;

    out = func_10360990(D_1094AB28);
    D_1094ABD8++;
    if (v->fl) {
        for (pf = v->fl->items; (f = *pf) != 0; ) {
            pf++;
            f->mark = D_1094ABD8;
        }
    }
    if (v->fl) {
        for (pf = v->fl->items; (f = *pf) != 0; ) {
            pf++;
            if (*pf) {
                func_1036F110(v, f, &out);
            }
        }
    }
    if (D_1094A510 || D_1094A418) {
        n = func_10360930(out);
        D_10949A80++;
        D_10949A84 += n;
        if (D_10949A88 < n) {
            D_10949A88 = n;
        }
        if (D_1094A418 >= 3) {
            func_10364A60(D_1094AB18, D_1074FB6C, n, v->tag);
        }
    }
    return out;
}

// --- repacked from src/auto/engine/func_1036F1A0.c (0x1036F1A0) ---
typedef struct Node { int pad0[4]; int field10; int pad1[10]; int flags; } Node;
extern int D_1094AB3C;
extern int D_1094AB40;
extern void __cdecl func_10370870(Node *n);
extern void __cdecl func_10369630(Node *n, int *p);
void __cdecl func_1036F1A0(Node *n, int val) {
    func_10370870(n);
    func_10369630(n, &D_1094AB3C);
    D_1094AB40++;
    n->flags |= 0x400;
    n->field10 = val;
}

// --- repacked from src/auto/engine/func_1036F1E0.c (0x1036F1E0) ---
typedef struct Face {
    int pad00[6];
    struct Face *prev;      /* 0x18 */
    struct Face *next;      /* 0x1c */
    int pad20[6];
    int id;                 /* 0x38 */
} Face;

extern Face *D_1094AB38;
extern Face *D_1094AB30;
extern Face *D_1094AB34;
extern Face *D_1094AB2C;
extern int D_1094AB60;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_1074FB98[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);

void __cdecl func_1036F1E0(Face *f) {
    Face *tail = D_1094AB30;
    if (tail == D_1094AB38) {
        D_1094AB38 = f;
    }
    if (tail == D_1094AB34) {
        D_1094AB34 = f;
    }
    f->prev = tail->prev;
    f->next = tail;
    if (tail->prev) {
        tail->prev->next = f;
    } else {
        D_1094AB2C = f;
    }
    tail->prev = f;
    D_1094AB60++;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074FB98, f->id);
    }
}

// --- repacked from src/auto/engine/func_1036F260.c (0x1036F260) ---
typedef struct Vert {
    struct Vert *next;      /* 0x00 */
    struct Vert *prev;      /* 0x04 */
    int pad08[3];
    unsigned int tag:24;    /* 0x14 */
    unsigned int fl24:4;
    unsigned int flag28:1;
    unsigned int fl29:3;
} Vert;

extern Vert *D_1094AB5C;
extern Vert *D_1094AB58;
extern Vert *D_1094AB54;
extern int D_1094AB64;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_1074FBC4[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);

void __cdecl func_1036F260(Vert *v) {
    Vert *tail = D_1094AB58;
    if (tail == D_1094AB5C) {
        D_1094AB5C = v;
    }
    v->flag28 = 1;
    v->prev = tail->prev;
    v->next = tail;
    if (tail->prev) {
        tail->prev->next = v;
    } else {
        D_1094AB54 = v;
    }
    tail->prev = v;
    D_1094AB64++;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074FBC4, v->tag);
    }
}
