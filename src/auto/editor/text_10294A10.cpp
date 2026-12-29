struct Inner { int d[0x52]; };
struct S {
    Inner in;
    int f148, f14c, f150, f154, f158, f15c, f160;
    unsigned char f164, f165;
    int f168, f16c;
};
extern "C" S* __fastcall func_10294A10(S* self, int, const Inner* o, int a, int b, int c, int d, int e, int f, int g) {
    self->in = *o;
    self->f148 = a; self->f14c = b; self->f150 = c; self->f154 = d;
    self->f158 = f; self->f15c = g; self->f160 = e;
    self->f164 = 0; self->f165 = 0; self->f168 = 0; self->f16c = -1;
    return self;
}
