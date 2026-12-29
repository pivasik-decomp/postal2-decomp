/* Batch 218 - 100.0% zero-alias match */
struct S { int a, b, c; float d, e; };
extern "C" S* __fastcall func_103F7D20(S* self, int edx, int a, int b, int c, float d, float e) {
    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    self->e = e;
    return self;
}
