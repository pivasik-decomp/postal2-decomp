// --- repacked from src/auto/engine/func_1037D8B0.c (0x1037D8B0) ---
struct Set {
    int pad0;
    void *e[1];
};
struct Vertex {
    int pad0[2];
    void *point;
};
struct Face {
    int pad0[13];
    int id;
};
extern int func_10370800(void *);
extern int func_10360930(struct Set *);
extern void func_10364A60(int, char *, ...);
extern char D_10755680[];
extern char D_1074B7F4[];
extern char D_10748140[];

void func_1037D8B0(int fp, struct Vertex *v1, struct Vertex *v2, struct Set *facets) {
    struct Face **fp_p, *f;

    func_10364A60(fp, D_10755680, func_10360930(facets) + 2, func_10370800(v1->point), func_10370800(v2->point));
    if (facets) {
        fp_p = (struct Face **)&facets->e[0];
        while ((f = *fp_p) != 0) { fp_p++;
            func_10364A60(fp, D_1074B7F4, f->id);
        }
    }
    func_10364A60(fp, D_10748140);
}
