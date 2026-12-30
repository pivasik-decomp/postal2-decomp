// --- repacked from src/auto/engine/func_1036CE80.c (0x1036CE80) ---
typedef struct Face Face;
typedef struct FaceList {
    int hdr;
    Face *items[1];
} FaceList;

typedef struct Vert {
    int pad00[3];
    FaceList *fl;           /* 0x0c */
    int pad10;
    unsigned int tag:24;    /* 0x14 */
    unsigned int fl24:2;
    unsigned int flag26:1;
    unsigned int flag27:1;
    unsigned int fl28:4;
} Vert;

typedef struct VertList {
    int hdr;
    Vert *items[1];
} VertList;

struct Face {
    int pad00[8];
    VertList *vl;           /* 0x20 */
    int pad24[4];
    int mark;               /* 0x34 */
    int id;                 /* 0x38 */
};

extern int D_1094A418;
extern int D_1094AB18;
extern int D_1094ABD8;
extern int D_10949838;
extern void *D_1094ABF8;
extern char D_1074EFC8[];
extern char D_1074EF80[];
extern char D_1074EF38[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern VertList *__cdecl func_1036A380(Face *f1);
extern void __cdecl func_1035FDC0(void *plist, void *item);
extern void __cdecl func_1035FFA0(FaceList *fl);
extern void __cdecl func_103601E0(VertList *vl, Vert *v);
extern void __cdecl func_103609E0(VertList **plist);

void __cdecl func_1036CE80(Face *f1, Face *f2) {
    VertList *vlist;
    Vert **pv;
    Vert *v;
    Face **pf;
    Face *f;
    int mark;

    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074EFC8);
    }

    mark = D_1094ABD8 - 1;
    f2->mark = mark;
    vlist = func_1036A380(f1);
    func_1035FDC0(&vlist, f1->vl->items[0]);

    if (vlist) {
        for (pv = vlist->items; (v = *pv) != 0; ) {
            pv++;
            v->flag26 = 1;
            if (v->fl) {
                for (pf = v->fl->items; (f = *pf) != 0; ) {
                    pf++;
                    if (f->mark == mark) {
                        pf[-1] = 0;
                    }
                }
            }
            func_1035FFA0(v->fl);
            func_1035FDC0(&v->fl, f2);
            if (!v->fl->items[1]) {
                D_10949838++;
                if (D_1094A418 >= 2) {
                    func_10364A60(D_1094AB18, D_1074EF80, v->tag, f1->id, f2->id);
                }
                func_103601E0(f2->vl, v);
                v->flag27 = 1;
                func_1035FDC0(&D_1094ABF8, v);
            }
        }
    }

    func_103609E0(&vlist);
    if (D_1094A418 >= 3) {
        func_10364A60(D_1094AB18, D_1074EF38, f1->id, f2->id);
    }
}

// --- repacked from src/auto/engine/func_1036D4A0.c (0x1036D4A0) ---
typedef struct Vert {
    int pad00[5];
    unsigned int tag:24;
    unsigned int tag_hi:8;
} Vert;
typedef struct Edge {
    int pad00;
    Vert *v0;
    Vert *v1;
} Edge;
typedef struct Face {
    int pad00[8];
    Edge *e;
    int pad24;
    Edge *opp;
    int pad2c[3];
    int id;
    unsigned int fl_lo:11;
    unsigned int bf11:1;
    unsigned int fl_hi:20;
} Face;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_1074F2CC[];
extern void __cdecl func_1036BB10(Face *f);
extern void __cdecl func_103608B0(Edge *e, Face *f, Face *f2);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);

void __cdecl func_1036D4A0(Face *f1, Face *f2) {
    Vert *v10 = f1->e->v0;
    Vert *v11 = f1->e->v1;
    Vert *v20 = f2->e->v0;
    Vert *v21 = f2->e->v1;
    Face *p10 = (Face *)f1->opp->v0;
    Face *p11 = (Face *)f1->opp->v1;
    Face *p20 = (Face *)f2->opp->v0;
    Face *p21 = (Face *)f2->opp->v1;
    Vert *va, *vb;
    Face *pa, *pb;

    if (v10 == v20) {
        pb = p10; vb = v21; pa = p20; va = v11;
    } else if (v10 == v21) {
        pa = p21; pb = p10; vb = v20; va = v11;
    } else if (v11 == v20) {
        va = v10; pb = p11; vb = v21; pa = p20;
    } else {
        va = v10; pa = p21; pb = p11; vb = v20;
    }

    if (va->tag > vb->tag) {
        f2->e->v0 = va;
        f2->e->v1 = vb;
        if (vb == v20) f2->bf11 = !f2->bf11;
        f2->opp->v0 = (Vert *)pa;
        f2->opp->v1 = (Vert *)pb;
    } else {
        f2->e->v0 = vb;
        f2->e->v1 = va;
        if (vb == v21) f2->bf11 = !f2->bf11;
        f2->opp->v0 = (Vert *)pb;
        f2->opp->v1 = (Vert *)pa;
    }

    func_1036BB10(pb);
    func_103608B0(pb->opp, f1, f2);
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074F2CC, va->tag, pb->id, f1->id, f2->id);
    }
}
