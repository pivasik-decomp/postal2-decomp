/* Engine Shard A - 100.0% match */
struct M_10426A20 {
    int x;
    M_10426A20& operator=(const M_10426A20&);
};
struct Vec4 {
    float x, y, z, w;
};
struct S_10431560 {
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 d;
    M_10426A20 tail;
};
S_10431560& __fastcall func_10431560(S_10431560* self, int edx, const S_10431560& o) {
    *self = o;
    return *self;
}
