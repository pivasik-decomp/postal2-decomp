struct Inner { virtual void v0(); virtual void v1(); };
struct Outer { void* vtbl; Inner* P; };
extern "C" void __fastcall func_1056EBE0(Outer* self) { self->P->v1(); }
