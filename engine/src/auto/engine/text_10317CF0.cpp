// --- repacked from src/auto/engine/w31_a.cpp (0x10318540) ---
struct Vec3 {
    int x, y, z;
};
struct S_EC80 {
    char pad0[0xbc];
    Vec3 a0;
    int pad_a;
    Vec3 a1;
    char pad1[0x24];
    Vec3 b0;
    int pad_b;
    Vec3 b1;
};
extern "C" void __stdcall func_1031EC80(const S_EC80 *s, int flag, Vec3 *out0, Vec3 *out1)
{
    if (flag == 0) {
        *out0 = s->a0;
        *out1 = s->a1;
    } else {
        *out0 = s->b0;
        *out1 = s->b1;
    }
}
extern "C" void __stdcall func_1032BE80(int *dst, int *vals, int *idx1, int n1, int *idx2, int n2)
{
    int i;
    for (i = 0; i < n1; i++) {
        dst[idx1[i]] = vals[i];
    }
    for (i = 0; i < n2; i++) {
        dst[idx2[i]] = 0;
    }
}
extern "C" bool __stdcall func_10319760(const int *tri, int a, int b)
{
    if (tri[0] == a) return tri[1] == b;
    if (tri[1] == a) return tri[2] == b;
    return tri[0] == b;
}
struct Elem24 {
    char data[24];
};
struct S_5A3A0 {
    char pad0[0x1bc];
    unsigned int bits;
    int cur_idx;
    unsigned int cur_mask;
};
extern "C" Elem24 * __cdecl func_1035A3A0(S_5A3A0 *s)
{
    unsigned int bits = s->bits;
    unsigned int mask = 1;
    int idx = 0;
    s->cur_idx = 0;
    s->cur_mask = 1;
    while (mask & bits) {
        mask <<= 1;
        idx++;
        s->cur_idx = idx;
        s->cur_mask = mask;
    }
    return ((Elem24 *)s) + s->cur_idx;
}
extern "C" int __cdecl func_10318540(const int *a, const int *b)
{
    int v = b[0];
    if (v != a[0] && v != a[1] && v != a[2]) return v;
    v = b[1];
    if (v != a[0] && v != a[1] && v != a[2]) return v;
    v = b[2];
    if (v != a[0] && v != a[1] && v != a[2]) return v;
    return -1;
}
struct S_DBF0 {
    char pad0[0x174];
    int *arr;
    int n;
};
extern "C" void __stdcall func_1031DBF0(S_DBF0 *s, int *arr, int n)
{
    s->arr = arr;
    s->n = n;
    for (int i = 0; i < s->n; i++) {
        s->arr[i] = 0;
    }
}
struct S_8980_Entry {
    char pad[0x0c];
    void (__cdecl *fn)(void *ctx, int a, int b);
    char pad2[0x18];
};
struct S_8980_Tbl {
    char pad[0x18];
    S_8980_Entry *entries;
};
struct S_8980_Obj {
    int type;
    char pad[0x08];
    S_8980_Tbl *tbl;
};
struct S_8980_Ctx {
    S_8980_Obj *obj;
    int a;
    char pad[0x2c];
};
extern "C" void __stdcall func_10338980(S_8980_Obj *obj, int x, int y, int z)
{
    S_8980_Ctx ctx;
    ctx.obj = obj;
    ctx.a = x;
    obj->tbl->entries[obj->type & 0xff].fn(&ctx, y, z);
}
extern "C" void __cdecl func_10318590(const int *a, const int *b, int *out0, int *out1)
{
    *out0 = -1;
    *out1 = -1;
    int i;
    for (i = 0; i < 3; i++) {
        int v = b[i];
        if (v == a[0] || v == a[1] || v == a[2]) {
            if (*out0 == -1) *out0 = v;
            else { *out1 = v; return; }
        }
    }
}
