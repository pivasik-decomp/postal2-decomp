// --- repacked from src/auto/engine/func_1036F780.c (0x1036F780) ---
struct Face {
    int pad0[7];
    struct Face *next;
    int pad20[7];
    unsigned int flags;
};
struct List {
    int cap;
    void *items[1];
};
extern struct List *D_1094ABF8;
extern int D_1094A418;
extern int D_1094AB40;
extern int D_1094AB18;
extern struct Face *D_1094AB3C;
extern int D_10949A90, D_10949A94;
extern int D_10949854, D_10949858;
extern char D_1074FD80[];
extern char D_1074FD20[];
extern int func_10360930(struct List *);
extern void func_10364A60(int, char *, int, int);
extern void func_1036F630(struct Face *);
extern void func_10364BA0(int, int, int);
extern void func_10367610(void *);
extern void func_10360B60(struct List *, int);

void func_1036F780(void) {
    int cnt = 0;
    int n = func_10360930(D_1094ABF8);
    struct Face *f, *next;
    if (D_1094A418 >= 1) {
        func_10364A60(D_1094AB18, D_1074FD80, D_1094AB40, n);
    }
    for (f = D_1094AB3C; f != 0 && (f->flags & 0x400); f = next) {
        next = f->next;
        cnt++;
        func_1036F630(f);
    }
    if (cnt != D_1094AB40) {
        func_10364A60(D_1094AB18, D_1074FD20, D_1094AB40, cnt);
        func_10364BA0(5, 0, 0);
    }
    D_1094AB40 = 0;
    D_10949A90 += cnt;
    if (D_10949A94 < cnt)
        D_10949A94 = cnt;
    D_10949854 += n;
    if (D_10949858 < n)
        D_10949858 = n;
    if (D_1094ABF8 != 0) {
        void **p;
        void *x;
        for (p = D_1094ABF8->items; (x = *p) != 0; ) {
            p++;
            func_10367610(x);
        }
    }
    func_10360B60(D_1094ABF8, 0);
}
