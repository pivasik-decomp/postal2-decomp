struct S { char p[0x30]; unsigned int a : 1; unsigned int b : 1; };
extern "C" void __fastcall func_104678A0(S* self, int edx, unsigned int v) {
    self->b = v;
}