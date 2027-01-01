// --- repacked from src/auto/engine/w19_a.c (0x1035A970) ---
/* Engine.dll Shard A1 Wave 19 — clean non-SEH 1-4 reloc Karma C helpers */

extern int __stdcall func_10321070(void *body);
extern unsigned char __cdecl func_1032EC50(int a0, int a6, int a7, int a9);
extern unsigned char __cdecl func_1032EE50(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
extern void * __stdcall func_10338700(void *a, unsigned int b, unsigned int c);
extern void * __stdcall func_103385C0(void *a);
extern int * __cdecl func_1035A3A0(void *obj);
extern void __cdecl func_1035A650(void *a, void *b, void *obj);
extern void __cdecl func_1035A8A0(int *p, void *a, int b, int c);
typedef struct W19MatDst {
    char pad[0x130];
    int r0[3], pad0;
    int r1[3], pad1;
    int r2[3], pad2;
} W19MatDst;
typedef struct W19MatSrc { int d[9]; } W19MatSrc;
void __stdcall func_10321C00(W19MatDst *dst, const W19MatSrc *src)
{
    const int *s = src->d;
    int *d = &dst->r0[0];
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[4] = s[3];
    d[5] = s[4];
    d[6] = s[5];
    d[8] = s[6];
    d[9] = s[7];
    d[10] = s[8];
    func_10321070(dst);
}
unsigned char __cdecl func_1032EBF0(
    int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
    if (func_1032EC50(a0, a6, a7, a9) && func_1032EE50(a0, a1, a2, a3, a4, a5, a6, a7, a8)) {
        return 1;
    }
    return 0;
}
typedef struct W19GlobB660 {
    int f0;
    char pad[0x1c];
    int f20;
    int f24;
} W19GlobB660;
extern W19GlobB660 *D_10944B10;
typedef struct W19S5C { int d[0x17]; } W19S5C;
typedef struct W19S4C { int d[0x13]; } W19S4C;
extern void __cdecl func_1032ACA0(W19S5C s1, W19S4C s2, int a, int b);
int __stdcall func_1032B660(W19S5C s1, W19S4C s2, int a, int b)
{
    if (D_10944B10->f0 != 0 && D_10944B10->f20 == D_10944B10->f24) {
        func_1032ACA0(s1, s2, a, b);
    }
    return 0;
}
typedef struct W19Vec3 { int x, y, z; } W19Vec3;
typedef struct W19A970Obj {
    char pad0[0x60];
    W19Vec3 arr[2];
} W19A970Obj;
void __cdecl func_1035A970(void *a, void *b, int c, W19A970Obj *obj, int idx)
{
    int *p = func_1035A3A0(obj);
    W19Vec3 *dst = &obj->arr[idx & 1];
    dst->x = p[0];
    dst->y = p[1];
    dst->z = p[2];
    func_1035A650(a, b, obj);
    func_1035A8A0(p, a, -1, c);
}
typedef struct W19BB90Node {
    void *ptr;
    char pad4[0x40 - 4];
    unsigned int *flags_or_cb;
} W19BB90Node;
typedef struct W19BB90Pair {
    W19BB90Node *a;
    W19BB90Node *b;
    int pad8;
    void *res;
} W19BB90Pair;
typedef struct W19BB90Info {
    void (__stdcall *cb)(W19BB90Pair *p);
    int pad4[3];
    int swap;
} W19BB90Info;
void __stdcall func_1033BB90(W19BB90Pair *p)
{
    W19BB90Node *b = p->b;
    unsigned int fb = *b->flags_or_cb & 0xff;
    W19BB90Node *a = p->a;
    void *pa = a->ptr;
    unsigned int fa = *a->flags_or_cb & 0xff;
    W19BB90Info *info = (W19BB90Info *)func_10338700(pa, fa, fb);
    void (__stdcall *cb)(W19BB90Pair *);
    if (info->swap) {
        W19BB90Node *tmp = p->a;
        p->a = p->b;
        p->b = tmp;
    }
    p->res = func_103385C0(pa);
    cb = (void (__stdcall *)(W19BB90Pair *))(*(void **)((char *)pa + 0x40));
    if (cb) {
        cb(p);
    }
    if (info->cb) {
        info->cb(p);
    }
}
