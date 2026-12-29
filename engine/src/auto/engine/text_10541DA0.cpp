struct Pair { int a, b; };
extern "C" Pair* __fastcall func_10541DA0(Pair* self, int edx, int a, int b) {
    self->a = a;
    self->b = b;
    return self;
}
