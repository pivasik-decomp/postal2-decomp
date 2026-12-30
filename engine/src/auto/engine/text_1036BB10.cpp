// --- repacked from src/auto/engine/func_1036C8B0.c (0x1036C8B0) ---
typedef struct Face {
    int pad00[4];
    struct Face *next;      /* 0x10 */
    void *data;             /* 0x14 */
    int pad18[2];
    void *vl;               /* 0x20 */
    int pad24[5];
    int id;                 /* 0x38 */
    unsigned int flags;     /* 0x3c */
} Face;

extern int D_1094A418;
extern int D_1094AB18;
extern int D_1094A5AC;
extern int D_1094AB20;
extern char D_1074ED68[];
extern char D_1074ED28[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);
extern void __cdecl func_10370870(Face *f);
extern void __cdecl func_1036F1E0(Face *f);
extern void __cdecl func_1036F1A0(Face *cur, Face *f2);
extern int __cdecl func_10360930(void *vl);
extern void __cdecl func_10365050(void *data, int sz);

void __cdecl func_1036C8B0(Face *f1, Face *f2) {
    Face *cur;
    Face *next;

    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1074ED68);
    }

    func_10370870(f2);
    func_1036F1E0(f2);
    f2->flags &= ~0x00001000u;
    f2->flags |= 0x10000200u;

    cur = f1->next;
    while (cur != 0) {
        next = cur->next;
        func_1036F1A0(cur, f2);
        cur = (cur == f1) ? 0 : next;
    }

    if (f2->data) {
        if (func_10360930(f2->vl) <= D_1094A5AC + 5) {
            func_10365050(f2->data, D_1094AB20);
            f2->data = 0;
        }
    }

    if (D_1094A418 >= 3) {
        func_10364A60(D_1094AB18, D_1074ED28, f1->id, f2->id);
    }
}
