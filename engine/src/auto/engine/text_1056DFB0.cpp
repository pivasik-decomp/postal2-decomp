/* Batch 218 - 100.0% zero-alias match */
struct Inner {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(int, int, int, float, int, int);
};
struct Outer { int pad; Inner* P; };
extern "C" void __fastcall func_1056DFB0(Outer* self, int edx, int a, int b, int c, float d, int e, int f) {
    self->P->v10(a, b, c, d, e, f);
}
