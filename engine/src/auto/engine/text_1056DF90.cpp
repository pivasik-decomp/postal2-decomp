extern "C" void* _D_106721FC[];
struct Inner { virtual void v0(); virtual void v1(); };
struct S { void* vtbl; Inner* P; };
extern "C" void __fastcall func_1056DF90(S* self) { self->vtbl = _D_106721FC; self->P->v1(); }
