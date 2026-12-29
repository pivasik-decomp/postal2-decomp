/* Engine Shard A Wave 3 - 100.0% zero-reloc match */
struct Q_10431500 { int a, b; };
struct S_10431500 {
    int v[16];
    Q_10431500 q;
    int tail;
};
S_10431500& __fastcall func_10431500(S_10431500* self, int edx, const S_10431500& o) {
    *self = o;
    return *self;
}
