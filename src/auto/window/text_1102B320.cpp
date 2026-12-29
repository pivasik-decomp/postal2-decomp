struct FArray {
    int a, b, c;
    void D_11001AB4(const FArray&);
};
extern "C" void* D_1104B7E4[];
struct S {
    void* vtbl; int f04, f08; unsigned short f0c, f0e;
    unsigned int b0 : 1; unsigned int b1 : 1;
    int f14, f18, f1c; FArray f20; int f2c, f30, f34, f38;
};
extern "C" S* __fastcall func_1102B320(S* self, int, const S* o) {
    self->vtbl = D_1104B7E4;
    self->f04 = o->f04; self->f08 = o->f08; self->f0c = o->f0c; self->f0e = o->f0e;
    self->b0 = o->b0; self->b1 = o->b1;
    self->f14 = o->f14; self->f18 = o->f18; self->f1c = o->f1c;
    self->f20.D_11001AB4(o->f20);
    self->f2c = o->f2c; self->f30 = o->f30; self->f34 = o->f34; self->f38 = o->f38;
    return self;
}
