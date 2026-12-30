struct Pair { int A; int B; };
extern "C" Pair* __fastcall func_104AAC50(Pair* self, int edx, const Pair* Other) {
    (void)edx;
    self->A = Other->A;
    self->B = Other->B;
    return self;
}
