#include <string.h>

// --- repacked from src/auto/engine/w5_func_1038C220.c (0x1038C220) ---
typedef struct Node { struct Node *next; void *data; struct Node *prev; } Node;
typedef struct { int f0, f4; Node *head; int pad[3]; void *ht; int pad2[9]; int count; } Parent;
typedef struct { void *key; Parent *parent; } Item;
void __stdcall func_103A9560(void *key, void *ht);
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038C220(Item *it) {
    if (it->parent) {
        Node *h = it->parent->head;
        Node *n = h->next;
        while (n != h && n->data != it) n = n->next;
        n->next->prev = n->prev;
        n->prev->next = n->next;
        func_103A9560(it->key, it->parent->ht);
        D_10757760(n);
        it->parent->count--;
        it->parent = 0;
    }
}

// --- repacked from src/auto/engine/w5_func_1038C2E0.c (0x1038C2E0) ---
typedef struct Node { struct Node *next; void *data; struct Node *prev; } Node;
typedef struct { int f0, f4, f8; Node *head; int pad[3]; void *ht; int pad2[9]; int count; } Parent;
typedef struct { void *key; int f4; Parent *parent; } Item;
void __stdcall func_103A9560(void *key, void *ht);
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038C2E0(Item *it) {
    if (it->parent) {
        Node *h = it->parent->head;
        Node *n = h->next;
        while (n != h && n->data != it) n = n->next;
        n->next->prev = n->prev;
        n->prev->next = n->next;
        func_103A9560(it->key, it->parent->ht);
        D_10757760(n);
        it->parent->count--;
        it->parent = 0;
    }
}

// --- repacked from src/auto/engine/w5_func_1038C3A0.c (0x1038C3A0) ---
typedef struct Node { struct Node *next; void *data; struct Node *prev; } Node;
typedef struct { int f0, f4, f8, fc, f10; Node *head; int pad[3]; void *ht; int pad2[8]; int count; } Parent;
typedef struct { void *key; int f4, f8; Parent *parent; } Item;
void __stdcall func_103A9560(void *key, void *ht);
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038C3A0(Item *it) {
    if (it->parent) {
        Node *h = it->parent->head;
        Node *n = h->next;
        while (n != h && n->data != it) n = n->next;
        n->next->prev = n->prev;
        n->prev->next = n->next;
        func_103A9560(it->key, it->parent->ht);
        D_10757760(n);
        it->parent->count--;
        it->parent = 0;
    }
}

// --- repacked from src/auto/engine/w6_func_1038C480.c (0x1038C480) ---
typedef struct Node { struct Node *next; void *data; struct Node *prev; } Node;
typedef struct {
    int pad0[4];
    Node *head;
    int pad1[3];
    void *ht;
    int pad2[4];
    void *pool;
    int pad3[5];
    int count;
} Parent;
typedef struct {
    void *key;
    Parent *parent;
    unsigned char pad[0x5c];
    int id;
} Item;
void __stdcall func_103A9560(void *key, void *ht);
extern void (__stdcall *D_10757760)(void *);
void __stdcall func_1038D5D0(Item *it);
void __stdcall func_103A98E0(void *pool, int id);
void __stdcall func_1038C480(Item *it) {
    if (it->parent) {
        Node *h = it->parent->head;
        Node *n = h->next;
        while (n != h && n->data != it) n = n->next;
        n->next->prev = n->prev;
        n->prev->next = n->next;
        func_103A9560(it->key, it->parent->ht);
        D_10757760(n);
        func_1038D5D0(it);
        func_103A98E0(it->parent->pool, it->id);
        it->id = -1;
        it->parent->count--;
        it->parent = 0;
    }
}

// --- repacked from src/auto/engine/w3_func_1038C990.c (0x1038C990) ---
void __stdcall func_1038C990(char* obj, float v) {
    *(float*)(obj + 0x54) = v;
}

// --- repacked from src/auto/engine/w3_func_1038C9A0.c (0x1038C9A0) ---
void __stdcall func_1038C9A0(char* obj, float v) {
    *(float*)(obj + 0x58) = v;
}

// --- repacked from src/auto/engine/func_1038C9B0.c (0x1038C9B0) ---
extern void *(__stdcall *D_10757758)(int);
extern void __stdcall func_1038C9E0(void *);
extern void __stdcall func_1038B1E0(void *, int);

struct ObjC9B {
    int f00;
    int f04;
};

void *__stdcall func_1038C9B0(int a0, int a1)
{
    struct ObjC9B *p = (struct ObjC9B *)D_10757758(0x54);
    func_1038C9E0(p);
    func_1038B1E0(p, a0);
    p->f04 = a1;
    return p;
}

// --- repacked from src/auto/engine/w2_func_1038C9E0.c (0x1038C9E0) ---
typedef struct S_C9E0 {
    float f00, f04, f08, f0c, f10, f14, f18, f1c, f20;
    float f24, f28, f2c, f30, f34, f38;
    float f3c, f40, f44, f48, f4c, f50;
} S_C9E0;

void __stdcall func_1038C9E0(S_C9E0* s) {
    s->f00 = 0.0f;
    s->f08 = 0.0f;
    s->f0c = 0.0f;
    s->f18 = 0.0f;
    s->f14 = 0.0f;
    s->f10 = 0.0f;
    s->f40 = 0.0f;
    s->f3c = 0.0f;
    s->f44 = 0.0f;
    s->f48 = 1.0f;
    s->f4c = 0.0f;
    s->f50 = 0.0f;
    s->f24 = 0.4f;
    s->f28 = 0.0f;
    s->f2c = 0.0f;
    s->f30 = 0.4f;
    s->f34 = 0.0f;
    s->f38 = 0.4f;
    s->f1c = 1.0f;
    s->f20 = 1.0f;
}

// --- repacked from src/auto/engine/w6_func_1038CA40.c (0x1038CA40) ---
typedef struct {
    char *name;
    int f4, f8;
    char *label;
    int f10, f14, f18;
    int f1c, f20;
    int f24, f28, f2c, f30, f34, f38;
    int f3c, f40, f44, f48, f4c, f50;
} Obj;
extern void *(__stdcall *D_10757758)(unsigned int);
void __stdcall func_1038B1E0(char **dst, const char *src);
Obj *__stdcall func_1038CA40(const Obj *src, int unused) {
    Obj *dst = (Obj *)D_10757758(0x54);
    func_1038B1E0(&dst->name, src->name);
    dst->f4 = src->f4;
    func_1038B1E0(&dst->label, src->label);
    dst->f10 = src->f10; dst->f14 = src->f14; dst->f18 = src->f18;
    dst->f40 = src->f40; dst->f3c = src->f3c; dst->f44 = src->f44;
    dst->f48 = src->f48; dst->f4c = src->f4c; dst->f50 = src->f50;
    dst->f24 = src->f24; dst->f28 = src->f28; dst->f2c = src->f2c;
    dst->f30 = src->f30; dst->f34 = src->f34; dst->f38 = src->f38;
    dst->f1c = src->f1c; dst->f20 = src->f20;
    return dst;
}

// --- repacked from src/auto/engine/w4_func_1038CAE0.c (0x1038CAE0) ---
typedef struct {
    int f0, f4, f8;
    int fc;
    int f10, f14, f18;
    int f1c, f20;
    int f24, f28, f2c, f30, f34, f38;
    int f3c, f40, f44, f48, f4c, f50;
} Obj;
void __stdcall func_1038B1E0(int *dst, int src);
void __stdcall func_1038CAE0(Obj *dst, const Obj *src, int copy_name) {
    dst->f4 = src->f4;
    if (copy_name) {
        func_1038B1E0(&dst->fc, src->fc);
    }
    dst->f10 = src->f10; dst->f14 = src->f14; dst->f18 = src->f18;
    dst->f40 = src->f40; dst->f3c = src->f3c; dst->f44 = src->f44;
    dst->f48 = src->f48; dst->f4c = src->f4c; dst->f50 = src->f50;
    dst->f24 = src->f24; dst->f28 = src->f28; dst->f2c = src->f2c;
    dst->f30 = src->f30; dst->f34 = src->f34; dst->f38 = src->f38;
    dst->f1c = src->f1c; dst->f20 = src->f20;
}

// --- repacked from src/auto/engine/func_1038CB70.c (0x1038CB70) ---
extern void (__stdcall *D_10757760)(void *);

struct ObjCB7 {
    void *f00;
    int f04;
    int f08;
    void *f0c;
};

void __stdcall func_1038CB70(struct ObjCB7 *p)
{
    D_10757760(p->f00);
    if (p->f0c) {
        D_10757760(p->f0c);
    }
    D_10757760(p);
}

// --- repacked from src/auto/engine/w3_func_1038CBA0.c (0x1038CBA0) ---
int __stdcall func_1038CBA0(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1038CBB0.c (0x1038CBB0) ---
int __stdcall func_1038CBB0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w3_func_1038CBC0.c (0x1038CBC0) ---
int __stdcall func_1038CBC0(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w4_func_1038CC00.c (0x1038CC00) ---
void __stdcall func_1038CC00(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x10);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x14);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x18);
}

// --- repacked from src/auto/engine/w3_func_1038CC20.c (0x1038CC20) ---
float __stdcall func_1038CC20(const char* obj) {
    return *(const float*)(obj + 0x1c);
}

// --- repacked from src/auto/engine/w3_func_1038CC30.c (0x1038CC30) ---
float __stdcall func_1038CC30(const char* obj) {
    return *(const float*)(obj + 0x20);
}

// --- repacked from src/auto/engine/func_1038CC40.c (0x1038CC40) ---
typedef struct Src { int pad[9]; float f24, f28, f2c, f30, f34, f38; } Src;
typedef struct Mat3 { float m[3][3]; } Mat3;
void __stdcall func_1038CC40(const Src *src, Mat3 *dst) {
    dst->m[0][0] = 1.0f; dst->m[0][1] = 0.0f; dst->m[0][2] = 0.0f;
    dst->m[1][0] = 0.0f; dst->m[1][1] = 1.0f; dst->m[1][2] = 0.0f;
    dst->m[2][0] = 0.0f; dst->m[2][1] = 0.0f; dst->m[2][2] = 1.0f;
    dst->m[0][0] = src->f24; dst->m[1][1] = src->f30; dst->m[2][2] = src->f38;
    dst->m[1][0] = dst->m[0][1] = src->f28;
    dst->m[2][0] = dst->m[0][2] = src->f2c;
    dst->m[2][1] = dst->m[1][2] = src->f34;
}

// --- repacked from src/auto/engine/w3_func_1038CCA0.c (0x1038CCA0) ---
float __stdcall func_1038CCA0(const char* obj) {
    return *(const float*)(obj + 0x3c);
}

// --- repacked from src/auto/engine/w3_func_1038CCB0.c (0x1038CCB0) ---
float __stdcall func_1038CCB0(const char* obj) {
    return *(const float*)(obj + 0x40);
}

// --- repacked from src/auto/engine/w4_func_1038CCC0.c (0x1038CCC0) ---
void __stdcall func_1038CCC0(const char* src, char* dst) {
    *(int*)(dst + 0x0) = *(const int*)(src + 0x44);
    *(int*)(dst + 0x4) = *(const int*)(src + 0x48);
    *(int*)(dst + 0x8) = *(const int*)(src + 0x4c);
}

// --- repacked from src/auto/engine/w3_func_1038CCE0.c (0x1038CCE0) ---
int __stdcall func_1038CCE0(const char* obj) {
    return *(const int*)(obj + 0x50);
}

// --- repacked from src/auto/engine/w6_func_1038CCF0.c (0x1038CCF0) ---
typedef struct { unsigned char pad[0x1c]; void *ht; } Parent;
typedef struct { char *name; int f4; Parent *parent; } Item;
void __stdcall func_1038C7B0(Parent *p, const char *old_name, const char *new_name);
void __stdcall func_103A9560(const char *name, void *ht);
void __stdcall func_1038B1E0(Item *it, const char *new_name);
void __stdcall func_103A9440(const char *name, Item *it, void *ht);
void __stdcall func_1038CCF0(Item *it, const char *new_name) {
    const char *old_name = it->name;
    if (strcmp(old_name, new_name) != 0) {
        if (it->parent) {
            func_1038C7B0(it->parent, old_name, new_name);
            func_103A9560(it->name, it->parent->ht);
        }
        func_1038B1E0(it, new_name);
        if (it->parent) {
            func_103A9440(it->name, it, it->parent->ht);
        }
    }
}

// --- repacked from src/auto/engine/w4_func_1038CD70.c (0x1038CD70) ---
void __stdcall func_1038CD70(char* obj, int v) {
    *(int*)(obj + 0x4) = v;
}

// --- repacked from src/auto/engine/w3_func_1038CDB0.c (0x1038CDB0) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x10]; V3 v; } Obj;
void __stdcall func_1038CDB0(Obj *o, const V3 *in) {
    V3 *d = &o->v;
    const V3 *s = in;
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

// --- repacked from src/auto/engine/w3_func_1038CDD0.c (0x1038CDD0) ---
void __stdcall func_1038CDD0(char* obj, float v) {
    *(float*)(obj + 0x1c) = v;
}

// --- repacked from src/auto/engine/w3_func_1038CDE0.c (0x1038CDE0) ---
void __stdcall func_1038CDE0(char* obj, float v) {
    *(float*)(obj + 0x20) = v;
}

// --- repacked from src/auto/engine/w2_func_1038CDF0.c (0x1038CDF0) ---
typedef struct Dst { int pad[9]; int a00, a01, a02, a11, a12, a22; } Dst;
typedef struct Src { int m00, m01, m02, m10, m11, m12, m20, m21, m22; } Src;
void __stdcall func_1038CDF0(Dst* d, const Src* s) {
    d->a00 = s->m00;
    d->a11 = s->m11;
    d->a22 = s->m22;
    d->a01 = s->m10;
    d->a02 = s->m20;
    d->a12 = s->m21;
}

// --- repacked from src/auto/engine/w3_func_1038CE20.c (0x1038CE20) ---
void __stdcall func_1038CE20(char* obj, float v) {
    *(float*)(obj + 0x3c) = v;
}

// --- repacked from src/auto/engine/w3_func_1038CE30.c (0x1038CE30) ---
void __stdcall func_1038CE30(char* obj, float v) {
    *(float*)(obj + 0x40) = v;
}

// --- repacked from src/auto/engine/w2_func_1038CE40.c (0x1038CE40) ---
typedef struct S { int pad[17]; float a; int b, c; } S;
void __stdcall func_1038CE40(S* s, float a, int b, int c) {
    s->a = a; s->b = b; s->c = c;
}

// --- repacked from src/auto/engine/w4_func_1038CE60.c (0x1038CE60) ---
void __stdcall func_1038CE60(char* obj, int v) {
    *(int*)(obj + 0x50) = v;
}

// --- repacked from src/auto/engine/w8_func_1038CE70.c (0x1038CE70) ---
typedef struct {
    int pad[4];
    float v[3];
    float r;
} Body;

void __stdcall func_1038CC40(Body *b, float out[9]);
void __stdcall func_1038CDF0(Body *b, float in[9]);

void __stdcall func_1038CE70(Body *b, float s) {
    float m[9];
    int i;
    for (i = 0; i < 3; i++) {
        b->r *= s;
    }
    func_1038CC40(b, m);
    for (i = 0; i < 5; i++) {
        m[0] *= s; m[1] *= s; m[2] *= s;
        m[3] *= s; m[4] *= s; m[5] *= s;
        m[6] *= s; m[7] *= s; m[8] *= s;
    }
    func_1038CDF0(b, m);
    b->v[0] *= s;
    b->v[1] *= s;
    b->v[2] *= s;
}

// --- repacked from src/auto/engine/w7_func_1038CF60.c (0x1038CF60) ---
typedef struct {
    unsigned int m[16];
} Mat4;

typedef struct {
    char *s0;
    int f4;
    char *s8;
    int fc;
    int f10;
    Mat4 mat;
    unsigned int tail[5];
} ObjCF60;

extern void *(__stdcall *D_10757758)(unsigned int);
void __stdcall func_1038D010(ObjCF60 *obj);
void __stdcall func_1038B1E0(char **dst, const char *src);
void __stdcall func_10385850(Mat4 *m, float eps);

ObjCF60 *__stdcall func_1038CF60(const char *s0, const char **ps8, Mat4 *m) {
    ObjCF60 *dst = (ObjCF60 *)D_10757758(0x68);
    func_1038D010(dst);
    func_1038B1E0(&dst->s0, s0);
    func_1038B1E0(&dst->s8, *ps8);
    if (m != 0) {
        func_10385850(m, 0.001f);
        dst->mat.m[0] = m->m[0]; dst->mat.m[1] = m->m[1];
        dst->mat.m[2] = m->m[2]; dst->mat.m[3] = m->m[3];
        dst->mat.m[4] = m->m[4]; dst->mat.m[5] = m->m[5];
        dst->mat.m[6] = m->m[6]; dst->mat.m[7] = m->m[7];
        dst->mat.m[8] = m->m[8]; dst->mat.m[9] = m->m[9];
        dst->mat.m[10] = m->m[10]; dst->mat.m[11] = m->m[11];
        dst->mat.m[12] = m->m[12]; dst->mat.m[13] = m->m[13];
        dst->mat.m[14] = m->m[14]; dst->mat.m[15] = m->m[15];
    }
    return dst;
}

// --- repacked from src/auto/engine/func_1038D010.c (0x1038D010) ---
typedef struct ObjD010 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    float m[4][4];
    float f54;
    int f58;
    int f5c;
    int f60;
    int f64;
} ObjD010;

static __inline void init_mat(float m[4][4]) {
    m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
    m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
    m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
    m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
}

void __stdcall func_1038D010(ObjD010 *o) {
    o->f00 = 0;
    o->f04 = 0;
    o->f0c = 0;
    o->f08 = 0;
    o->f10 = 0;
    init_mat(o->m);
    o->f54 = 1.0f;
    o->f58 = 0;
    o->f5c = 0;
    o->f60 = 0;
    o->f64 = -1;
}

// --- repacked from src/auto/engine/w3_func_1038D180.c (0x1038D180) ---
int __stdcall func_1038D180(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1038D190.c (0x1038D190) ---
int __stdcall func_1038D190(const char* obj) {
    return *(const int*)(obj + 0x8);
}

// --- repacked from src/auto/engine/func_1038D1A0.c (0x1038D1A0) ---
struct ObjD1A { int f00, f04, f08; };
extern int __stdcall func_1038BBB0(int, int);

int __stdcall func_1038D1A0(struct ObjD1A *p)
{
    return func_1038BBB0(p->f04, p->f08);
}

// --- repacked from src/auto/engine/w8_func_1038D1C0.c (0x1038D1C0) ---
typedef struct {
    int pad[3];
    void *sub;
} Entry;

typedef struct {
    int f0;
    void *ctx;
    int key;
} Obj;

Entry *__stdcall func_1038BBB0(void *ctx, int key);
void *__stdcall func_1038BB90(void *ctx, void *sub);

void *__stdcall func_1038D1C0(Obj *o) {
    void *res = 0;
    Entry *e;
    if (o->ctx == 0) {
        return 0;
    }
    e = func_1038BBB0(o->ctx, o->key);
    if (e->sub != 0) {
        res = func_1038BB90(o->ctx, e->sub);
    }
    return res;
}

// --- repacked from src/auto/engine/w3_func_1038D200.c (0x1038D200) ---
char* __stdcall func_1038D200(char* obj) {
    return obj + 0x14;
}
