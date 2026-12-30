struct Inner { virtual void v0(); };
struct Outer { void* vtbl; Inner* P; };
extern "C" void __fastcall func_1056EC00(Outer* self) { self->P->v0(); }
