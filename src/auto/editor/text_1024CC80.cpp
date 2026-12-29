struct S {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20;
    float f24;
    int f28, f2c;
};
extern "C" S* __fastcall func_1024CC80(S* self, int, float a, int b) {
    self->f00 = b;
    self->f04 = 0;
    self->f08 = 0;
    self->f0c = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1c = 0;
    self->f20 = 0;
    self->f24 = a;
    self->f28 = -1;
    self->f2c = 0;
    return self;
}
