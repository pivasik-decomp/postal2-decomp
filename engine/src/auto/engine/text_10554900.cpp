/* Batch 216 - 100.0% zero-alias match */
struct S { int a, b, c, d, e, f, g; };
extern "C" S* __fastcall func_10554900(S* self, int edx, int Val) {
    self->a = Val;
    self->b = -1;
    self->c = 0;
    self->d = 0;
    self->e = 0;
    self->f = 0;
    self->g = 0;
    return self;
}
