#include <string.h>

// --- repacked from src/auto/engine/func_103918D0.c (0x103918D0) ---
extern const char D_10758D88[];
extern const char D_10758DCC[];
extern const char D_10758D80[];
extern const char D_10758D78[];

extern const char *__stdcall func_103937C0(void *, const char *);
extern void *__stdcall func_1038D610(const char *, int);
extern void __stdcall func_1038E490(void *, int, int);
extern void __stdcall func_1038E440(void *, int, int);
extern void __stdcall func_1038E400(void *, int, int);
extern void __stdcall func_1038E310(void *, int, int, int, int);
extern void __stdcall func_1038E340(void *, int, int, int, int);
extern void __stdcall func_1038E370(void *, int, int, int, int);
extern void __stdcall func_1038E2E0(void *, const char *, int);

typedef struct Cfg {
    int f00;           /* 0x00 */
    int a[2][3];       /* 0x04..0x1b */
    int b[2][3];       /* 0x1c..0x33 */
    int c[2][3];       /* 0x34..0x4b */
} Cfg;

typedef struct Node {
    int pad00[2];
    int *cfg;          /* 0x08 */
} Node;

void *__stdcall func_103918D0(int unused, Node *node) {
    int *cfg = node->cfg;
    const char *name;
    const char *type;
    const char *s1;
    const char *s2;
    void *obj = 0;

    name = func_103937C0(node, D_10758D88);
    type = func_103937C0(node, D_10758DCC);
    if (!type) {
        return 0;
    }
    s1 = func_103937C0(node, D_10758D80);
    if (!s1) {
        return 0;
    }

    if (strcmp(type, "ballandsocket") == 0) {
        obj = func_1038D610(name, 3);
    } else if (strcmp(type, "hinge") == 0) {
        obj = func_1038D610(name, 2);
        func_1038E490(obj, 0, cfg[0x48 / 4]);
        func_1038E490(obj, 1, cfg[0x4c / 4]);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
        func_1038E490(obj, 4, cfg[0x58 / 4]);
        func_1038E440(obj, 0x0f, cfg[0x84 / 4]);
        func_1038E440(obj, 0x10, cfg[0x88 / 4]);
        func_1038E490(obj, 0x17, cfg[0xa4 / 4]);
        func_1038E490(obj, 0x11, cfg[0x8c / 4]);
    } else if (strcmp(type, "carwheel") == 0) {
        obj = func_1038D610(name, 1);
        func_1038E490(obj, 0x17, cfg[0xa4 / 4]);
        func_1038E490(obj, 0x11, cfg[0x8c / 4]);
        func_1038E490(obj, 0x18, cfg[0xa8 / 4]);
        func_1038E490(obj, 0x12, cfg[0x90 / 4]);
        func_1038E440(obj, 0x1c, cfg[0xb8 / 4]);
        func_1038E490(obj, 9, cfg[0x6c / 4]);
        func_1038E490(obj, 0, cfg[0x48 / 4]);
        func_1038E490(obj, 1, cfg[0x4c / 4]);
        func_1038E490(obj, 0x19, cfg[0xac / 4]);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
        func_1038E490(obj, 4, cfg[0x58 / 4]);
    } else if (strcmp(type, "conelimit") == 0) {
        obj = func_1038D610(name, 4);
        func_1038E490(obj, 0, cfg[0x48 / 4]);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
    } else if (strcmp(type, "universal") == 0) {
        obj = func_1038D610(name, 5);
    } else if (strcmp(type, "rpro") == 0) {
        obj = func_1038D610(name, 6);
        func_1038E490(obj, 0x11, cfg[0x8c / 4]);
        func_1038E490(obj, 0x12, cfg[0x90 / 4]);
        func_1038E490(obj, 0x13, cfg[0x94 / 4]);
        func_1038E490(obj, 0x14, cfg[0x98 / 4]);
        func_1038E490(obj, 0x15, cfg[0x9c / 4]);
        func_1038E490(obj, 0x16, cfg[0xa0 / 4]);
    } else if (strcmp(type, "prismatic") == 0) {
        obj = func_1038D610(name, 7);
        func_1038E490(obj, 0, cfg[0x48 / 4]);
        func_1038E490(obj, 1, cfg[0x4c / 4]);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
        func_1038E490(obj, 4, cfg[0x58 / 4]);
        func_1038E440(obj, 0x0f, cfg[0x84 / 4]);
        func_1038E440(obj, 0x10, cfg[0x88 / 4]);
        func_1038E490(obj, 0x17, cfg[0xa4 / 4]);
        func_1038E490(obj, 0x11, cfg[0x8c / 4]);
    } else if (strcmp(type, "skeletal") == 0) {
        obj = func_1038D610(name, 8);
        func_1038E400(obj, 0x1a, cfg[0xb0 / 4]);
        func_1038E490(obj, 0, cfg[0x48 / 4]);
        func_1038E490(obj, 1, cfg[0x4c / 4]);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
        func_1038E490(obj, 9, cfg[0x6c / 4]);
        func_1038E400(obj, 0x1b, cfg[0xb4 / 4]);
        func_1038E490(obj, 2, cfg[0x50 / 4]);
        func_1038E490(obj, 4, cfg[0x58 / 4]);
        func_1038E490(obj, 0x0a, cfg[0x70 / 4]);
        func_1038E440(obj, 0x1c, cfg[0xb8 / 4]);
    } else if (strcmp(type, "angular3") == 0) {
        obj = func_1038D610(name, 9);
        func_1038E440(obj, 0x1c, cfg[0xb8 / 4]);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
        func_1038E490(obj, 9, cfg[0x6c / 4]);
    } else if (strcmp(type, "spring6") == 0) {
        obj = func_1038D610(name, 0x0a);
        func_1038E490(obj, 3, cfg[0x54 / 4]);
        func_1038E490(obj, 4, cfg[0x58 / 4]);
        func_1038E490(obj, 5, cfg[0x5c / 4]);
        func_1038E490(obj, 6, cfg[0x60 / 4]);
        func_1038E490(obj, 7, cfg[0x64 / 4]);
        func_1038E490(obj, 8, cfg[0x68 / 4]);
        func_1038E490(obj, 9, cfg[0x6c / 4]);
        func_1038E490(obj, 0x0a, cfg[0x70 / 4]);
        func_1038E490(obj, 0x0b, cfg[0x74 / 4]);
        func_1038E490(obj, 0x0c, cfg[0x78 / 4]);
        func_1038E490(obj, 0x0d, cfg[0x7c / 4]);
        func_1038E490(obj, 0x0e, cfg[0x80 / 4]);
    }

    if (obj) {
        int i;
        for (i = 0; i < 2; i++) {
            func_1038E310(obj, i, cfg[i*3 + 0], cfg[i*3 + 1], cfg[i*3 + 2]);
            func_1038E340(obj, i, cfg[i*3 + 6], cfg[i*3 + 7], cfg[i*3 + 8]);
            func_1038E370(obj, i, cfg[i*3 + 12], cfg[i*3 + 13], cfg[i*3 + 14]);
        }
        s2 = func_103937C0(node, D_10758D78);
        func_1038E2E0(obj, s1, 0);
        if (s2) {
            func_1038E2E0(obj, s2, 1);
        }
    }
    return obj;
}

// --- repacked from src/auto/engine/func_10391DB0.c (0x10391DB0) ---
typedef int (__stdcall *EntryFn)(void *, void *);

typedef struct Entry {
    const char *name; /* 0x00 */
    int type;         /* 0x04 */
    EntryFn fn;       /* 0x08 */
    int f0c;          /* 0x0c */
    int f10;          /* 0x10 */
    int f14;          /* 0x14 */
    int f18;          /* 0x18 */
    int f1c;          /* 0x1c */
} Entry;

extern int __stdcall func_10391F20(void *, void *);
extern int __stdcall func_103921C0(void *, void *);
extern int __stdcall func_103924C0(void *, void *);
extern int __stdcall func_10393320(void *, void *);
extern int __stdcall func_103933C0(void *, void *);

extern const char D_10758EC0[];
extern const char D_10758EB8[];
extern const char D_10758EB0[];
extern const char D_10758EA8[];
extern const char D_10758E98[];

extern void *__stdcall func_10395100(void *);
extern void __stdcall func_10395050(void *);
extern void *__stdcall func_10393490(int, void *, void *, void *, int);
extern void __stdcall func_10393730(void *, int);
extern void __stdcall func_10394AC0(void *, Entry *, void *, void *);

void __stdcall func_10391DB0(char *ctx, int val) {
    Entry entries[6] = {
        { D_10758EC0, 0, func_10391F20, 0, 0, 0, 0, 0 },
        { D_10758EB8, 0, func_103921C0, 0, 0, 0, 0, 0 },
        { D_10758EB0, 0, func_103924C0, 0, 0, 0, 0, 0 },
        { D_10758EA8, 0, func_10393320, 0, 0, 0, 0, 0 },
        { D_10758E98, 0, func_103933C0, 0, 0, 0, 0, 0 },
        { 0,          2 }
    };
    void *res;

    func_10395050(func_10395100(ctx));
    res = func_10393490(6, ctx, 0, 0, *(int *)(ctx + 0x408));
    func_10393730(res, val);
    func_10394AC0(ctx, entries, 0, res);
}

// --- repacked from src/auto/engine/func_10391F20.c (0x10391F20) ---
typedef int (__stdcall *EntryFn)(void *, void *);
typedef struct Entry {
    const char *name;
    int type;
    EntryFn fn;
    int f0c, f10, f14, f18, f1c;
} Entry;
extern int __stdcall func_10391FB0(void *, void *);
extern const char D_10758ECC[];
extern void *__stdcall func_10393490(int, void *, void *, void *, int);
extern void __stdcall func_10393730(void *, int);
extern void __stdcall func_10394AC0(void *, Entry *, void *, void *);

void __stdcall func_10391F20(char *ctx, int val) {
    Entry entries[2] = {
        { D_10758ECC, 0, func_10391FB0, 0, 0, 0, 0, 0 },
        { 0,          2 }
    };
    void *res;
    res = func_10393490(1, ctx, 0, 0, *(int *)(ctx + 0x408));
    func_10393730(res, val);
    func_10394AC0(ctx, entries, 0, res);
}

// --- repacked from src/auto/engine/func_10391FB0.c (0x10391FB0) ---
typedef int (__stdcall *EntryFn)(void *, void *, void *);

typedef struct Entry {
    const char *name; /* 0x00 */
    int type;         /* 0x04 */
    EntryFn fn;       /* 0x08 */
    int f0c;          /* 0x0c */
    int f10;          /* 0x10 */
    int f14;          /* 0x14 */
    int f18;          /* 0x18 */
    EntryFn fn2;      /* 0x1c */
} Entry;

extern int __stdcall func_10394210(void *, void *, void *);
extern int __stdcall func_10394330(void *, void *, void *);
extern int __stdcall func_10392140(void *, void *, void *);
extern void __stdcall func_103921A0(void *);
extern void *(__stdcall *D_10757758)(unsigned int);
extern void *(__stdcall *D_10757754)(unsigned int);
extern void *__stdcall func_10393490(int, void *, void *, void *, int);
extern void __stdcall func_10393730(void *, int);
extern void __stdcall func_10394AC0(void *, Entry *, void *, void *);

extern const char D_10758800[];
extern const char D_10758820[];
extern const char D_10758818[];
extern const char D_10758828[];
extern const char D_10758780[];

typedef struct Obj64 {
    int pad00[3];
    int f0c;
    void *f10;
    int f14;
} Obj64;

void __stdcall func_10391FB0(char *ctx, int val) {
    Entry entries[6] = {
        { D_10758800, 1, func_10394210, 0,    0,    0, 0, 0 },
        { D_10758820, 1, func_10394210, 4,    0,    0, 0, 0 },
        { D_10758818, 1, func_10394330, 0,    3,    0, 0, 0 },
        { D_10758828, 1, func_10394330, 0x18, 3,    0, 0, func_10392140 },
        { D_10758780, 1, func_10394330, 0x24, 0x10, 0, 0, 0 },
        { 0,          2 }
    };
    Obj64 *obj;
    void *res;

    obj = (Obj64 *)D_10757758(0x64);
    obj->f0c = 0;
    obj->f14 = 1;
    obj->f10 = D_10757754(0x0c);

    res = func_10393490(2, ctx, obj, func_103921A0, *(int *)(ctx + 0x408));
    func_10393730(res, val);
    func_10394AC0(ctx, entries, obj, res);
}

// --- repacked from src/auto/engine/w4_func_10392140.c (0x10392140) ---
typedef struct { float x, y, z; } V3;
typedef struct {
    unsigned char pad[0xc];
    int count;
    V3 *arr;
    int cap;
    V3 cur;
} Obj;
extern void *(__stdcall *D_10757768)(void *, unsigned int);
int __stdcall func_10392140(int unused, Obj *o, int unused2) {
    V3 *dst = &o->arr[o->count];
    dst->x = o->cur.x;
    dst->y = o->cur.y;
    dst->z = o->cur.z;
    o->count++;
    if (o->count >= o->cap) {
        o->cap *= 2;
        o->arr = (V3 *)D_10757768(o->arr, o->cap * sizeof(V3));
    }
    return 0;
}

// --- repacked from src/auto/engine/func_103921A0.c (0x103921A0) ---
extern void (__stdcall *D_10757760)(void *);

struct Obj21A {
    int f00, f04, f08, f0c;
    void *f10;
};

void __stdcall func_103921A0(struct Obj21A *p)
{
    D_10757760(p->f10);
    D_10757760(p);
}

// --- repacked from src/auto/engine/func_103921C0.c (0x103921C0) ---
typedef int (__stdcall *EntryFn)(void *, void *);
typedef struct Entry {
    const char *name;
    int type;
    EntryFn fn;
    int f0c, f10, f14, f18, f1c;
} Entry;
extern int __stdcall func_10392250(void *, void *);
extern const char D_107588A8[];
extern void *__stdcall func_10393490(int, void *, void *, void *, int);
extern void __stdcall func_10393730(void *, int);
extern void __stdcall func_10394AC0(void *, Entry *, void *, void *);

void __stdcall func_103921C0(char *ctx, int val) {
    Entry entries[2] = {
        { D_107588A8, 0, func_10392250, 0, 0, 0, 0, 0 },
        { 0,          2 }
    };
    void *res;
    res = func_10393490(3, ctx, 0, 0, *(int *)(ctx + 0x408));
    func_10393730(res, val);
    func_10394AC0(ctx, entries, 0, res);
}

// --- repacked from src/auto/engine/func_10392250.c (0x10392250) ---
typedef int (__stdcall *EntryFn)(void *, void *, void *);
typedef struct Entry {
    const char *name;
    int type;
    EntryFn fn;
    int f0c, f10, f14, f18, f1c;
} Entry;

extern int __stdcall func_10394210(void *, void *, void *);
extern int __stdcall func_10394330(void *, void *, void *);
extern int __stdcall func_10393D70(void *, void *, void *);
extern void *(__stdcall *D_10757758)(unsigned int);
extern void *D_10757760;
extern void *__stdcall func_10393490(int, void *, void *, void *, int);
extern void __stdcall func_10393730(void *, int);
extern void __stdcall func_10394AC0(void *, Entry *, void *, void *);

extern const char D_1075888C[];
extern const char D_107588A0[];
extern const char D_10758898[];
extern const char D_10758884[];
extern const char D_10758858[];
extern const char D_1075884C[];
extern const char D_10758840[];
extern const char D_10758830[];

typedef struct Mat44 {
    int pad00[3];
    float f0c, f10, f14;
    int pad18[2];
    float f20;
    int pad24;
    float f28;
    float f2c, f30, f34, f38, f3c, f40;
} Mat44;

void __stdcall func_10392250(char *ctx, int val) {
    Entry entries[9] = {
        { D_1075888C, 1, func_10394330, 0x00, 0x03, 0, 0, 0 },
        { D_107588A0, 1, func_10394210, 0x0c, 0x00, 0, 0, 0 },
        { D_10758898, 1, func_10394210, 0x10, 0x00, 0, 0, 0 },
        { D_10758884, 1, func_10394330, 0x14, 0x06, 0, 0, 0 },
        { D_10758858, 1, func_10394210, 0x2c, 0x00, 0, 0, 0 },
        { D_1075884C, 1, func_10394210, 0x30, 0x00, 0, 0, 0 },
        { D_10758840, 1, func_10394330, 0x34, 0x03, 0, 0, 0 },
        { D_10758830, 1, func_10393D70, 0x40, 0x00, 0, 0, 0 },
        { 0,          2 }
    };
    Mat44 *m;
    void *res;

    m = (Mat44 *)D_10757758(0x44);
    res = func_10393490(4, ctx, m, D_10757760, *(int *)(ctx + 0x408));
    func_10393730(res, val);
    m->f10 = 1.0f;
    m->f0c = 1.0f;
    m->f38 = 1.0f;
    m->f14 = 0.4f;
    m->f20 = 0.4f;
    m->f28 = 0.4f;
    m->f30 = 0.0f;
    m->f2c = 0.0f;
    m->f34 = 0.0f;
    m->f3c = 0.0f;
    m->f40 = 0.0f;
    func_10394AC0(ctx, entries, m, res);
}
