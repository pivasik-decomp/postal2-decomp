/* Batch 219 - 100.0% zero-alias match */
struct S { int v0, v4, v8, vC, v10; };
extern "C" S* __fastcall func_104326A0(S* self, int edx, const S* other) {
    self->v4 = other->v4;
    self->v8 = other->v8;
    self->vC = other->vC;
    self->v10 = other->v10;
    return self;
}
