// --- repacked from src/auto/engine/func_1037AC40.c (0x1037AC40) ---
struct Set {
    int pad0;
    void *e[1];
};
struct Vertex {
    int pad0[2];
    void *point;
};
extern struct Set *func_10367650(int);
extern int func_10360930(struct Set *);
extern int func_10370800(void *);
extern void func_10364A60(int, char *, ...);
extern void func_103609E0(struct Set **);
extern char D_107539C8[];
extern char D_10748140[];

void func_1037AC40(int fp, int facet, int format) {
    struct Set *vertices;
    struct Vertex **vp, *v;

    vertices = func_10367650(facet);
    if (format == 16)
        func_10364A60(fp, D_107539C8, func_10360930(vertices));
    if (vertices) {
        vp = (struct Vertex **)&vertices->e[0];
        while ((v = *vp) != 0) { vp++;
            func_10364A60(fp, D_107539C8, func_10370800(v->point));
        }
    }
    func_10364A60(fp, D_10748140);
    func_103609E0(&vertices);
}
