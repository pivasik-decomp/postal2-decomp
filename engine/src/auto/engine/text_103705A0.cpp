#include <string.h>

// --- repacked from src/auto/engine/func_10370660.c (0x10370660) ---
typedef struct Face {
    struct Face *next;      /* 0x00 */
    void *parent;           /* 0x04 */
    int pad08[8];
    void *adj;              /* 0x28 */
    int pad2c[3];
    int id;                 /* 0x38 */
    unsigned int flags;     /* 0x3c */
} Face;

typedef struct Pool {
    int pad00[64];
    int face_idx;           /* 0x100 */
} Pool;

extern Pool *D_10944BA8;
extern Face **D_10944BA0;
extern int D_10944BC4;
extern int D_1094AB70;
extern int D_1094AB44;
extern Face *D_1094AB48;
extern int D_1094A5AC;
extern int D_1094A3FC;
extern int D_1094A3C8;
extern void *D_1094A3CC;
extern void *D_1094A9F4;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_107502C0[];

extern void *__cdecl func_10364EB0(int size);
extern void *__cdecl func_10360610(int n);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);

Face *__cdecl func_10370660(void) {
    Face *f;
    Face **slot = &D_10944BA0[D_10944BA8->face_idx];

    if ((f = *slot) != 0) {
        D_10944BC4++;
        *slot = (*slot)->next;
    } else {
        f = (Face *)func_10364EB0(0x40);
    }

    memset(f, 0, sizeof(Face));
    if (D_1094AB70 == D_1094AB44) {
        D_1094AB48 = f;
    }
    f->id = D_1094AB70++;
    f->adj = func_10360610(D_1094A5AC);
    f->next = 0;

    if (D_1094A3FC && D_1094A3C8) {
        f->parent = D_1094A3CC;
    } else {
        f->parent = D_1094A9F4;
    }

    f->flags |= 0x41200;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_107502C0, f->id);
    }
    return f;
}

// --- repacked from src/auto/engine/func_10370730.c (0x10370730) ---
typedef struct Edge {
    struct Edge *next;      /* 0x00 */
    void *f0;               /* 0x04 */
    void *f1;               /* 0x08 */
    unsigned int tag:24;    /* 0x0c */
    unsigned int fl_hi:8;
} Edge;

typedef struct Pool {
    int pad00[16];
    int edge_idx;           /* 0x40 */
} Pool;

extern Pool *D_10944BA8;
extern Edge **D_10944BA0;
extern int D_10944BC4;
extern int D_10949A6C;
extern int D_1094AB74;
extern int D_1094AB18;
extern int D_1094A418;
extern char D_10750300[];
extern char D_107502E0[];

extern void *__cdecl func_10364EB0(int size);
extern void __cdecl func_10364A60(int a, const char *fmt, ...);

Edge *__cdecl func_10370730(void) {
    Edge *e;
    Edge **slot = &D_10944BA0[D_10944BA8->edge_idx];

    if ((e = *slot) != 0) {
        D_10944BC4++;
        *slot = (*slot)->next;
    } else {
        e = (Edge *)func_10364EB0(0x10);
    }

    memset(e, 0, sizeof(Edge));

    D_10949A6C++;
    if (D_1094AB74 == 0xffffff) {
        func_10364A60(D_1094AB18, D_10750300, 0xffffff);
    }
    e->tag = D_1094AB74++;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_107502E0, e->tag);
    }
    return e;
}

// --- repacked from src/auto/engine/func_10370870.c (0x10370870) ---
typedef struct Face {
    int pad00[6];
    struct Face *prev;      /* 0x18 */
    struct Face *next;      /* 0x1c */
    int pad20[6];
    int id;                 /* 0x38 */
} Face;

extern Face *D_1094AB38;
extern Face *D_1094AB34;
extern Face *D_1094AB3C;
extern Face *D_1094AB2C;
extern int D_1094AB60;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_1075037C[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);

void __cdecl func_10370870(Face *f) {
    Face *n = f->next;
    Face *p = f->prev;
    if (f == D_1094AB38) {
        D_1094AB38 = n;
    }
    if (f == D_1094AB34) {
        D_1094AB34 = n;
    }
    if (f == D_1094AB3C) {
        D_1094AB3C = n;
    }
    if (p) {
        p->next = n;
        n->prev = p;
    } else {
        D_1094AB2C = n;
        n->prev = 0;
    }
    D_1094AB60--;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_1075037C, f->id);
    }
}

// --- repacked from src/auto/engine/func_103708F0.c (0x103708F0) ---
typedef struct Vert {
    struct Vert *next;      /* 0x00 */
    struct Vert *prev;      /* 0x04 */
    int pad08[3];
    unsigned int tag:24;    /* 0x14 */
    unsigned int fl_hi:8;
} Vert;

extern Vert *D_1094AB5C;
extern Vert *D_1094AB54;
extern int D_1094AB64;
extern int D_1094A418;
extern int D_1094AB18;
extern char D_107503A8[];

extern void __cdecl func_10364A60(int a, const char *fmt, ...);

void __cdecl func_103708F0(Vert *v) {
    Vert *n = v->next;
    Vert *p = v->prev;
    if (v == D_1094AB5C) {
        D_1094AB5C = n;
    }
    if (p) {
        p->next = n;
        n->prev = p;
    } else {
        D_1094AB54 = v->next;
        D_1094AB54->prev = 0;
    }
    D_1094AB64--;
    if (D_1094A418 >= 4) {
        func_10364A60(D_1094AB18, D_107503A8, v->tag);
    }
}

// --- repacked from src/auto/engine/func_10370BA0.c (0x10370BA0) ---
extern char D_1075045C[];
extern char D_1075047C[];
extern char D_107504A8[];
extern char D_107504D0[];
extern char D_10750500[];
extern char D_1075053C[];
extern char D_10750560[];
extern char D_1075058C[];
extern char D_1075059C[];
extern char D_107505BC[];
extern char D_107505DC[];
extern char D_107505F0[];
extern char D_1075061C[];
extern char D_1075064C[];
extern char D_1075067C[];
extern char D_107506A8[];
extern char D_107506DC[];
extern const char *D_10949BA4;
extern const char *D_10949BC8;
extern const char *D_10949BE4;
extern const char *D_10949BEC;
extern const char *D_10949BF0;
extern const char *D_10949C50;
extern const char *D_10949C54;
extern const char *D_10949CA8;
extern const char *D_10949CAC;
extern const char *D_10949D38;
extern const char *D_10949D40;
extern const char *D_10949D44;
extern const char *D_10949D48;
extern const char *D_10949D64;
extern const char *D_10949D68;
extern const char *D_10949E44;
extern const char *D_10949E48;
extern int D_10949D60;
extern int D_1094A1A0;
extern int D_1094A1A4;
extern short D_10949E90;
extern short D_10949EA2;
extern short D_10949EB0;
extern short D_10949EB4;
extern short D_10949EB6;
extern short D_10949EE6;
extern short D_10949EE8;
extern short D_10949F12;
extern short D_10949F14;
extern short D_10949F5A;
extern short D_10949F5E;
extern short D_10949F60;
extern short D_10949F62;
extern short D_10949F6E;
extern short D_10949F70;
extern short D_10949F72;
extern short D_10949FE0;
extern short D_10949FE2;
extern unsigned char D_10949AA8[];
extern unsigned char D_1094A006;
extern unsigned char D_1094A00F;
extern unsigned char D_1094A016;
extern unsigned char D_1094A018;
extern unsigned char D_1094A019;
extern unsigned char D_1094A031;
extern unsigned char D_1094A032;
extern unsigned char D_1094A047;
extern unsigned char D_1094A048;
extern unsigned char D_1094A06B;
extern unsigned char D_1094A06D;
extern unsigned char D_1094A06E;
extern unsigned char D_1094A06F;
extern unsigned char D_1094A075;
extern unsigned char D_1094A076;
extern unsigned char D_1094A077;
extern unsigned char D_1094A0AE;
extern unsigned char D_1094A0AF;

void func_10370BA0(void) {
    unsigned char *p;
    p = D_10949AA8 + D_1094A1A0; *p = 0x39; D_1094A1A0++;
    D_10949C50 = D_107506DC;
    D_10949EE6 = -1;
    D_1094A031 = 0x00;
    p = D_10949AA8 + D_1094A1A0; *p = 0x7D; D_1094A1A0++;
    D_10949D60 = 0x0;
    D_10949F6E = -1;
    D_1094A075 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x7E; D_1094A1A0++;
    D_10949D64 = D_107506A8;
    D_10949F70 = 0x7D;
    D_1094A076 = 0x06;
    p = D_10949AA8 + D_1094A1A0; *p = 0x7F; D_1094A1A0++;
    D_10949D68 = D_1075067C;
    D_10949F72 = -1;
    D_1094A077 = 0x07;
    p = D_10949AA8 + D_1094A1A0; *p = 0xB6; D_1094A1A0++;
    D_10949E44 = D_1075064C;
    D_10949FE0 = -1;
    D_1094A0AE = 0x07;
    p = D_10949AA8 + D_1094A1A0; *p = 0xB7; D_1094A1A0++;
    D_10949E48 = D_1075061C;
    D_10949FE2 = -1;
    D_1094A0AF = 0x08;
    p = D_10949AA8 + D_1094A1A0; *p = 0x73; D_1094A1A0++;
    D_1094A1A4 = D_1094A1A0;
    D_10949D38 = D_107505F0;
    D_10949F5A = -1;
    D_1094A06B = 0x08;
    p = D_10949AA8 + D_1094A1A0; *p = 0x3A; D_1094A1A0++;
    D_10949C54 = D_107505DC;
    D_10949EE8 = -1;
    D_1094A032 = 0x00;
    p = D_10949AA8 + D_1094A1A0; *p = 0x21; D_1094A1A0++;
    D_10949BF0 = D_107505BC;
    D_10949EB6 = -1;
    D_1094A019 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x17; D_1094A1A0++;
    D_10949BC8 = D_1075059C;
    D_10949EA2 = -1;
    D_1094A00F = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x4F; D_1094A1A0++;
    D_10949CA8 = D_1075058C;
    D_10949F12 = -1;
    D_1094A047 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x1E; D_1094A1A0++;
    D_10949BE4 = D_10750560;
    D_10949EB0 = -1;
    D_1094A016 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x20; D_1094A1A0++;
    D_10949BEC = D_1075053C;
    D_10949EB4 = -1;
    D_1094A018 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x75; D_1094A1A0++;
    D_10949D40 = D_10750500;
    D_10949F5E = -1;
    D_1094A06D = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x77; D_1094A1A0++;
    D_10949D48 = D_107504D0;
    D_10949F62 = -1;
    D_1094A06F = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x0E; D_1094A1A0++;
    D_10949BA4 = D_107504A8;
    D_10949E90 = -1;
    D_1094A006 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x50; D_1094A1A0++;
    D_10949CAC = D_1075047C;
    D_10949F14 = -1;
    D_1094A048 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x76; D_1094A1A0++;
    D_10949D44 = D_1075045C;
    D_10949F60 = -1;
    D_1094A06E = 0x01;
}

// --- repacked from src/auto/engine/func_10370EB0.c (0x10370EB0) ---
extern char D_107506F4[];
extern char D_1075070C[];
extern char D_10750724[];
extern char D_1075073C[];
extern char D_10750760[];
extern char D_10750784[];
extern char D_107507AC[];
extern char D_107507D8[];
extern char D_10750800[];
extern char D_1075081C[];
extern char D_10750838[];
extern char D_10750854[];
extern char D_10750870[];
extern char D_10750894[];
extern char D_107508BC[];
extern char D_107508D8[];
extern char D_10750900[];
extern char D_1075091C[];
extern char D_10750944[];
extern char D_10750960[];
extern char D_10750984[];
extern char D_107509A0[];
extern char D_107509C0[];
extern const char *D_10949B7C;
extern const char *D_10949B80;
extern const char *D_10949B84;
extern const char *D_10949B8C;
extern const char *D_10949B90;
extern const char *D_10949B94;
extern const char *D_10949BF4;
extern const char *D_10949C4C;
extern const char *D_10949CDC;
extern const char *D_10949CE8;
extern const char *D_10949CF0;
extern const char *D_10949CF4;
extern const char *D_10949D7C;
extern const char *D_10949D80;
extern const char *D_10949D84;
extern const char *D_10949D88;
extern const char *D_10949D8C;
extern const char *D_10949D90;
extern const char *D_10949D98;
extern const char *D_10949DC0;
extern const char *D_10949E1C;
extern const char *D_10949E38;
extern const char *D_10949E3C;
extern const char *D_10949E58;
extern int D_10949B78;
extern int D_1094A1A0;
extern short D_10949E7A;
extern short D_10949E7C;
extern short D_10949E7E;
extern short D_10949E80;
extern short D_10949E84;
extern short D_10949E86;
extern short D_10949E88;
extern short D_10949EB8;
extern short D_10949EE4;
extern short D_10949F2C;
extern short D_10949F32;
extern short D_10949F36;
extern short D_10949F38;
extern short D_10949F7C;
extern short D_10949F7E;
extern short D_10949F80;
extern short D_10949F82;
extern short D_10949F84;
extern short D_10949F86;
extern short D_10949F8A;
extern short D_10949F9E;
extern short D_10949FCC;
extern short D_10949FDA;
extern short D_10949FDC;
extern short D_10949FEA;
extern unsigned char D_10949AA8[];
extern unsigned char D_10949FFB;
extern unsigned char D_10949FFC;
extern unsigned char D_10949FFD;
extern unsigned char D_10949FFE;
extern unsigned char D_1094A000;
extern unsigned char D_1094A001;
extern unsigned char D_1094A002;
extern unsigned char D_1094A01A;
extern unsigned char D_1094A030;
extern unsigned char D_1094A054;
extern unsigned char D_1094A057;
extern unsigned char D_1094A059;
extern unsigned char D_1094A05A;
extern unsigned char D_1094A07C;
extern unsigned char D_1094A07D;
extern unsigned char D_1094A07E;
extern unsigned char D_1094A07F;
extern unsigned char D_1094A080;
extern unsigned char D_1094A081;
extern unsigned char D_1094A083;
extern unsigned char D_1094A08D;
extern unsigned char D_1094A0A4;
extern unsigned char D_1094A0AB;
extern unsigned char D_1094A0AC;
extern unsigned char D_1094A0B3;

void func_10370EB0(void) {
    unsigned char *p;
    p = D_10949AA8 + D_1094A1A0; *p = 0x38; D_1094A1A0++;
    D_10949C4C = D_107509C0;
    D_10949EE4 = -1;
    D_1094A030 = 0x00;
    p = D_10949AA8 + D_1094A1A0; *p = 0xBB; D_1094A1A0++;
    D_10949E58 = D_107509A0;
    D_10949FEA = -1;
    D_1094A0B3 = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x84; D_1094A1A0++;
    D_10949D7C = D_10750984;
    D_10949F7C = -1;
    D_1094A07C = 0x01;
    p = D_10949AA8 + D_1094A1A0; *p = 0x88; D_1094A1A0++;
    p = D_10949AA8 + D_1094A1A0; *p = 0x88; D_1094A1A0++;
    D_10949D8C = D_10750960;
    D_1094A080 = 0x02;
    D_10949F84 = 0x84;
    p = D_10949AA8 + D_1094A1A0; *p = 0x5F; D_1094A1A0++;
    D_10949CE8 = D_10750944;
    D_10949F32 = -1;
    D_1094A057 = 0x03;
    p = D_10949AA8 + D_1094A1A0; *p = 0x87; D_1094A1A0++;
    D_10949D88 = D_1075091C;
    D_10949F82 = 0x84;
    D_1094A07F = 0x02;
    p = D_10949AA8 + D_1094A1A0; *p = 0x5C; D_1094A1A0++;
    D_10949CDC = D_10750900;
    D_10949F2C = -1;
    D_1094A054 = 0x03;
    p = D_10949AA8 + D_1094A1A0; *p = 0x89; D_1094A1A0++;
    D_10949D90 = D_107508D8;
    D_10949F86 = 0x84;
    D_1094A081 = 0x02;
    p = D_10949AA8 + D_1094A1A0; *p = 0x61; D_1094A1A0++;
    D_10949CF0 = D_107508BC;
    D_10949F36 = -1;
    D_1094A059 = 0x03;
    p = D_10949AA8 + D_1094A1A0; *p = 0x8B; D_1094A1A0++;
    D_1094A083 = 0x02;
    D_10949D98 = D_10750894;
    D_10949F8A = 0xBB;
    p = D_10949AA8 + D_1094A1A0; *p = 0x62; D_1094A1A0++;
    D_1094A05A = 0x03;
    D_10949CF4 = D_10750900;
    D_10949F38 = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0x22; D_1094A1A0++;
    D_10949BF4 = D_10750870;
    D_10949EB8 = -1;
    D_1094A01A = 0x06;
    p = D_10949AA8 + D_1094A1A0; *p = 0xB4; D_1094A1A0++;
    D_1094A0AC = 0x01;
    D_10949E3C = D_10750854;
    D_10949FDC = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0xAC; D_1094A1A0++;
    D_1094A0A4 = 0x01;
    D_10949E1C = D_10750838;
    D_10949FCC = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0xB3; D_1094A1A0++;
    D_1094A0AB = 0x01;
    D_10949E38 = D_1075081C;
    D_10949FDA = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0x95; D_1094A1A0++;
    D_1094A08D = 0x01;
    D_10949DC0 = D_10750800;
    D_10949F9E = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0x86; D_1094A1A0++;
    D_1094A07E = 0x02;
    D_10949D84 = D_107507D8;
    D_10949F80 = 0x84;
    p = D_10949AA8 + D_1094A1A0; *p = 0x85; D_1094A1A0++;
    D_1094A07D = 0x03;
    D_10949D80 = D_107507AC;
    D_10949F7E = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0x03; D_1094A1A0++;
    D_10949FFB = 0x01;
    D_10949B78 = 0x0;
    D_10949E7A = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0x04; D_1094A1A0++;
    D_10949E7C = 0x3;
    D_10949B7C = D_10750784;
    D_10949FFC = 0x06;
    p = D_10949AA8 + D_1094A1A0; *p = 0x05; D_1094A1A0++;
    D_10949B80 = D_10750760;
    D_10949E7E = -1;
    D_10949FFD = 0x07;
    p = D_10949AA8 + D_1094A1A0; *p = 0x06; D_1094A1A0++;
    D_10949B84 = D_1075073C;
    D_10949E80 = -1;
    D_10949FFE = 0x08;
    p = D_10949AA8 + D_1094A1A0; *p = 0x08; D_1094A1A0++;
    D_10949B8C = D_10750724;
    D_10949E84 = -1;
    D_1094A000 = 0x06;
    p = D_10949AA8 + D_1094A1A0; *p = 0x09; D_1094A1A0++;
    D_1094A001 = 0x07;
    D_10949B90 = D_1075070C;
    D_10949E86 = -1;
    p = D_10949AA8 + D_1094A1A0; *p = 0x0A; D_1094A1A0++;
    D_10949B94 = D_107506F4;
    D_10949E88 = -1;
    D_1094A002 = 0x08;
}
