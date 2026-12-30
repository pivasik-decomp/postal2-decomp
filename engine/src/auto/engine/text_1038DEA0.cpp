#include <string.h>

// --- repacked from src/auto/engine/func_1038E220.c (0x1038E220) ---
struct ObjE22 { int f00, f04, f08, f0c, f10; };
extern void __stdcall func_1038DEA0(struct ObjE22 *);

void __stdcall func_1038E220(struct ObjE22 *p, int val)
{
    p->f10 = val;
    func_1038DEA0(p);
}

// --- repacked from src/auto/engine/w6_func_1038E240.c (0x1038E240) ---
typedef struct { unsigned char pad[0x24]; void *ht; } Parent;
typedef struct { char *name; int f4, f8; Parent *parent; } Item;
void __stdcall func_103A9560(const char *name, void *ht);
void __stdcall func_1038B1E0(Item *it, const char *new_name);
void __stdcall func_103A9440(const char *name, Item *it, void *ht);
void __stdcall func_1038E240(Item *it, const char *new_name) {
    const char *old_name = it->name;
    if (strcmp(old_name, new_name) != 0) {
        if (it->parent) {
            func_103A9560(old_name, it->parent->ht);
        }
        func_1038B1E0(it, new_name);
        if (it->parent) {
            func_103A9440(it->name, it, it->parent->ht);
        }
    }
}

// --- repacked from src/auto/engine/func_1038E2E0.c (0x1038E2E0) ---
extern void __stdcall func_1038B1E0(char **dst, const char *src);

void __stdcall func_1038E2E0(char **arr, const char *str, int idx) {
    if (idx != 0 || str != 0) {
        func_1038B1E0(&arr[idx + 1], str);
    }
}

// --- repacked from src/auto/engine/w2_func_1038E310.c (0x1038E310) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x14]; V3 v[1]; } Obj;
void __stdcall func_1038E310(Obj *o, int i, float x, float y, float z) {
    V3 *v = &o->v[i];
    v->x = x;
    v->y = y;
    v->z = z;
}

// --- repacked from src/auto/engine/w2_func_1038E340.c (0x1038E340) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x2c]; V3 v[1]; } Obj;
void __stdcall func_1038E340(Obj *o, int i, float x, float y, float z) {
    V3 *v = &o->v[i];
    v->x = x;
    v->y = y;
    v->z = z;
}

// --- repacked from src/auto/engine/w2_func_1038E370.c (0x1038E370) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x44]; V3 v[1]; } Obj;
void __stdcall func_1038E370(Obj *o, int i, float x, float y, float z) {
    V3 *v = &o->v[i];
    v->x = x;
    v->y = y;
    v->z = z;
}

// --- repacked from src/auto/engine/func_1038E3A0.c (0x1038E3A0) ---
typedef struct Obj_1038E3A0 {
    unsigned char pad00[0x10]; int f10;
    float f14, f18, f1c, f20, f24, f28;
    unsigned char pad2c[0x30]; float f5c, f60;
} Obj_1038E3A0;
void __stdcall func_1038E3A0(Obj_1038E3A0 *o, float s) {
    float *f = &o->f14;
    f[0] *= s; f[1] *= s; f[2] *= s;
    f[3] *= s; f[4] *= s; f[5] *= s;
    if (o->f10 == 7) {
        o->f5c *= s;
        o->f60 *= s;
    }
}

// --- repacked from src/auto/engine/w15_func_1038E400.c (0x1038E400) ---
void __stdcall func_1038E400(unsigned char *p, int key, int val) {
    switch (key) {
    case 0x1a:
        *(int *)(p + 0xc4) = val;
        break;
    case 0x1b:
        *(int *)(p + 0xc8) = val;
        break;
    }
}

// --- repacked from src/auto/engine/func_1038E430.c (0x1038E430) ---
/* Engine.dll Shard A1-B: func_1038E430 (text_1038DEA0.obj) */
void __stdcall func_1038E430(int a0, int a1, int a2) {
    (void)a0;
    (void)a1;
    (void)a2;
}

// --- repacked from src/auto/engine/func_1038E440.c (0x1038E440) ---
typedef struct Obj_1038E440 {
    unsigned char pad00[0x98];
    int f98;
    int f9c;
    unsigned char padA0[0x2c];
    int fcc;
} Obj_1038E440;

void __stdcall func_1038E440(Obj_1038E440 *o, int id, int val) {
    switch (id) {
    case 0x0f:
        o->f98 = val;
        break;
    case 0x10:
        o->f9c = val;
        break;
    case 0x1c:
        o->fcc = val;
        break;
    }
}

// --- repacked from src/auto/engine/func_1038E690.c (0x1038E690) ---
extern void *(__stdcall *D_10757758)(unsigned int size);
extern void __stdcall func_1038E6C0(void *p);
extern void __stdcall func_1038B1E0(void *dst, const char *src);

void *__stdcall func_1038E690(const char *name, int owner) {
    void *obj = D_10757758(0x64);
    func_1038E6C0(obj);
    func_1038B1E0(obj, name);
    *(int *)((char *)obj + 0x14) = owner;
    return obj;
}

// --- repacked from src/auto/engine/func_1038E6C0.c (0x1038E6C0) ---
extern void *(__stdcall *D_10757754)(unsigned int size);

typedef struct MatObjE6C0 {
    int f00;
    int f04;
    void *f08;
    int f0c;
    int f10;
    int f14;
    float f18;
    float f1c;
    float f20;
    float m[4][4];
} MatObjE6C0;

static __inline void init_mat(float m[4][4]) {
    m[0][3] = m[0][2] = m[0][1] = 0.0f;
    m[1][3] = m[1][2] = m[1][0] = 0.0f;
    m[2][3] = m[2][1] = m[2][0] = 0.0f;
    m[3][2] = m[3][1] = m[3][0] = 0.0f;
    m[3][3] = m[2][2] = m[1][1] = m[0][0] = 1.0f;
}

void __stdcall func_1038E6C0(MatObjE6C0 *o) {
    o->f00 = 0;
    o->f04 = 0;
    o->f0c = 0;
    o->f10 = 1;
    o->f08 = D_10757754(12);
    o->f14 = 0;
    o->f18 = o->f1c = o->f20 = 1.0f;
    init_mat(o->m);
}

// --- repacked from src/auto/engine/w7_func_1038E730.c (0x1038E730) ---
typedef struct {
    char *s0;
    int f4;
    void *buf;
    int count;
    int cap;
    unsigned int body[20];
} ObjE730;

extern void *(__stdcall *D_10757758)(unsigned int);
extern void *(__stdcall *D_10757754)(unsigned int);
void __stdcall func_1038B1E0(char **dst, const char *src);

ObjE730 *__stdcall func_1038E730(const ObjE730 *src, int unused) {
    ObjE730 *dst = (ObjE730 *)D_10757758(0x64);
    func_1038B1E0(&dst->s0, src->s0);
    dst->body[0] = src->body[0]; dst->body[1] = src->body[1];
    dst->body[2] = src->body[2]; dst->body[3] = src->body[3];
    dst->body[4] = src->body[4]; dst->body[5] = src->body[5];
    dst->body[6] = src->body[6]; dst->body[7] = src->body[7];
    dst->body[8] = src->body[8]; dst->body[9] = src->body[9];
    dst->body[10] = src->body[10]; dst->body[11] = src->body[11];
    dst->body[12] = src->body[12]; dst->body[13] = src->body[13];
    dst->body[14] = src->body[14]; dst->body[15] = src->body[15];
    dst->body[16] = src->body[16]; dst->body[17] = src->body[17];
    dst->body[18] = src->body[18]; dst->body[19] = src->body[19];
    dst->count = src->count;
    dst->cap = src->cap;
    dst->buf = D_10757754((unsigned int)(src->cap * 12));
    memcpy(dst->buf, src->buf, (unsigned int)(src->count * 12));
    return dst;
}

// --- repacked from src/auto/engine/func_1038E810.c (0x1038E810) ---
/* Engine.dll Shard A1-B: func_1038E810@4 (text_1038DEA0.obj) */
extern void (__stdcall *D_10757760)(void*);

struct S1038E810 {
    void* f0;
    int f4;
    void* f8;
};

void __stdcall func_1038E810(struct S1038E810* p) {
    if (p) {
        D_10757760(p->f8);
        D_10757760(p->f0);
        D_10757760(p);
    }
}

// --- repacked from src/auto/engine/w3_func_1038E840.c (0x1038E840) ---
int __stdcall func_1038E840(const char* obj) {
    return *(const int*)(obj + 0x14);
}

// --- repacked from src/auto/engine/w3_func_1038E850.c (0x1038E850) ---
int __stdcall func_1038E850(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1038E860.c (0x1038E860) ---
float __stdcall func_1038E860(const char* obj) {
    return *(const float*)(obj + 0x18);
}

// --- repacked from src/auto/engine/w2_func_1038E870.c (0x1038E870) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x18]; V3 v; } Obj;
void __stdcall func_1038E870(const Obj *o, V3 *out) {
    out->x = o->v.x;
    out->y = o->v.y;
    out->z = o->v.z;
}

// --- repacked from src/auto/engine/w3_func_1038E890.c (0x1038E890) ---
float __stdcall func_1038E890(const char* obj) {
    return *(const float*)(obj + 0x1c);
}

// --- repacked from src/auto/engine/w2_func_1038E8A0.c (0x1038E8A0) ---
typedef struct Iter { int a; void* b; } Iter; void __stdcall func_1038E8A0(void* b, Iter* it) { it->a = 0; it->b = b; }

// --- repacked from src/auto/engine/w15_func_1038E8C0.c (0x1038E8C0) ---
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Array { int p0, p4; Vec3 *items; int count; } Array;
typedef struct Iter { int idx; Array *arr; } Iter;
Vec3 *__stdcall func_1038E8C0(Iter *it) {
    if (it->idx == it->arr->count) {
        return 0;
    }
    return &it->arr->items[it->idx++];
}

// --- repacked from src/auto/engine/w3_func_1038E8F0.c (0x1038E8F0) ---
int __stdcall func_1038E8F0(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w3_func_1038E900.c (0x1038E900) ---
int __stdcall func_1038E900(const char* obj) {
    return *(const int*)(obj + 0x8);
}

// --- repacked from src/auto/engine/w3_func_1038E910.c (0x1038E910) ---
char* __stdcall func_1038E910(char* obj) {
    return obj + 0x24;
}

// --- repacked from src/auto/engine/w3_func_1038E970.c (0x1038E970) ---
void __stdcall func_1038E970(char* obj, float v) {
    *(float*)(obj + 0x18) = v;
}

// --- repacked from src/auto/engine/w2_func_1038E980.c (0x1038E980) ---
typedef struct V3 { int x, y, z; } V3;
typedef struct Obj { int pad[6]; V3 v; } Obj;
void __stdcall func_1038E980(Obj* o, int x, int y, int z) {
    o->v.x = x;
    o->v.y = y;
    o->v.z = z;
}

// --- repacked from src/auto/engine/w3_func_1038E9A0.c (0x1038E9A0) ---
void __stdcall func_1038E9A0(char* obj, float v) {
    *(float*)(obj + 0x1c) = v;
}

// --- repacked from src/auto/engine/w4_func_1038E9B0.c (0x1038E9B0) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[8]; V3 *arr; int count; int cap; } Vec;
extern void *(__stdcall *D_10757768)(void *, unsigned int);
void __stdcall func_1038E9B0(Vec *v, const V3 *in) {
    V3 *dst = &v->arr[v->count++];
    dst->x = in->x;
    dst->y = in->y;
    dst->z = in->z;
    if (v->count >= v->cap) {
        v->cap *= 2;
        v->arr = (V3 *)D_10757768(v->arr, v->cap * sizeof(V3));
    }
}

// --- repacked from src/auto/engine/w4_func_1038EA00.c (0x1038EA00) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[8]; V3 *arr; int count; int cap; } Vec;
extern void *(__stdcall *D_10757768)(void *, unsigned int);
void __stdcall func_1038EA00(Vec *v, const V3 *src, int n) {
    unsigned int sz = n * sizeof(V3);
    v->arr = (V3 *)D_10757768(v->arr, sz);
    memcpy(v->arr, src, sz);
    v->count = n;
    v->cap = n;
}

// --- repacked from src/auto/engine/w2_func_1038EA50.c (0x1038EA50) ---
typedef struct { unsigned int pad[9]; float m[16]; } Obj;
void __stdcall func_1038EA50(Obj *o, const float *m) {
    float *d = o->m;
    const float *s = m;
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

// --- repacked from src/auto/engine/w18_func_1038EAC0.c (0x1038EAC0) ---
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Iter { int a, b; } Iter;
typedef struct Shape {
    char pad0[0x18];
    float f18, f1c, f20;
    char pad24[0x30];
    float f54, f58, f5c;
} Shape;
extern void __stdcall func_1038E8A0(Shape *s, Iter *it);
extern Vec3 *__stdcall func_1038E8C0(Iter *it);

void __stdcall func_1038EAC0(Shape *s, float scale) {
    Iter it;
    Vec3 *v;
    func_1038E8A0(s, &it);
    v = func_1038E8C0(&it);
    while (v != 0) {
        v->x *= scale;
        v->y *= scale;
        v->z *= scale;
        v = func_1038E8C0(&it);
    }
    s->f18 *= scale;
    s->f1c *= scale;
    s->f20 *= scale;
    s->f54 *= scale;
    s->f58 *= scale;
    s->f5c *= scale;
}

// --- repacked from src/auto/engine/func_1038EB50.c (0x1038EB50) ---
struct ObjEB50 {
    int a;
    int b;
    void* sub;
    int pad[6];
};

extern void* (__stdcall *D_10757754)(int sz);
extern void __stdcall func_1038EB80(struct ObjEB50* o);
extern void __stdcall func_1038B1E0(struct ObjEB50* o, void* p);

struct ObjEB50* __stdcall func_1038EB50(void* p) {
    struct ObjEB50* o = (struct ObjEB50*)D_10757754(0x24);
    o->sub = D_10757754(0x0c);
    func_1038EB80(o);
    func_1038B1E0(o, p);
    return o;
}

// --- repacked from src/auto/engine/w3_func_1038EB80.c (0x1038EB80) ---
typedef struct Node {
    struct Node *prev;
    struct Node *next;
    struct Node *last;
} Node;
typedef struct {
    int f0;
    int f4;
    Node *head;
    int fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    int f20;
} Obj;
void __stdcall func_1038EB80(Obj *o) {
    o->f0 = 0;
    o->f4 = 0;
    o->head->prev = o->head;
    o->head->last = o->head->prev;
    o->head->next = 0;
    o->fc = 0;
    o->f10 = 1.0f;
    o->f14 = 0.0f;
    o->f18 = 0.0f;
    o->f1c = 0.0f;
    o->f20 = 0;
}

// --- repacked from src/auto/engine/w3_func_1038ECF0.c (0x1038ECF0) ---
int __stdcall func_1038ECF0(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1038ED00.c (0x1038ED00) ---
int __stdcall func_1038ED00(const char* obj) {
    return *(const int*)(obj + 0xc);
}

// --- repacked from src/auto/engine/w3_func_1038ED10.c (0x1038ED10) ---
float __stdcall func_1038ED10(const char* obj) {
    return *(const float*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w2_func_1038ED20.c (0x1038ED20) ---
typedef struct { float x, y, z; } V3;
typedef struct { unsigned char pad[0x14]; V3 v; } Obj;
void __stdcall func_1038ED20(const Obj *o, V3 *out) {
    out->x = o->v.x;
    out->y = o->v.y;
    out->z = o->v.z;
}

// --- repacked from src/auto/engine/w2_func_1038ED40.c (0x1038ED40) ---
typedef struct Node { void* next; void* val; } Node;
typedef struct Obj { int pad[2]; Node* head; } Obj;
typedef struct Iter { Node* cur; } Iter;
void __stdcall func_1038ED40(Obj* o, Iter* it) { it->cur = o->head->next; }

// --- repacked from src/auto/engine/w2_func_1038ED60.c (0x1038ED60) ---
typedef struct Node { struct Node* next; void* val; } Node;
typedef struct Iter { Node* cur; } Iter;
void* __stdcall func_1038ED60(Iter* it) {
    Node* c = it->cur;
    void* v = c->val;
    it->cur = c->next;
    return v;
}

// --- repacked from src/auto/engine/w3_func_1038EE00.c (0x1038EE00) ---
int __stdcall func_1038EE00(const char* obj) {
    return *(const int*)(obj + 0x20);
}

// --- repacked from src/auto/engine/w6_func_1038EE10.c (0x1038EE10) ---
typedef struct { unsigned char pad[0x18]; void *ht; } Parent;
typedef struct { char *name; Parent *parent; } Item;
void __stdcall func_1038C720(Parent *p, const char *old_name, const char *new_name);
void __stdcall func_103A9560(const char *name, void *ht);
void __stdcall func_1038B1E0(Item *it, const char *new_name);
void __stdcall func_103A9440(const char *name, Item *it, void *ht);
void __stdcall func_1038EE10(Item *it, const char *new_name) {
    const char *old_name = it->name;
    if (strcmp(old_name, new_name) != 0) {
        if (it->parent) {
            func_1038C720(it->parent, old_name, new_name);
            func_103A9560(it->name, it->parent->ht);
        }
        func_1038B1E0(it, new_name);
        if (it->parent) {
            func_103A9440(it->name, it, it->parent->ht);
        }
    }
}
