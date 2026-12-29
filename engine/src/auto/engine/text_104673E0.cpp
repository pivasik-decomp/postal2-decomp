/* Batch 216 - 100.0% zero-alias match */
struct Obj {
    char pad[624];
    int Stride;
    char pad2[100];
    int* Bits;
};
extern "C" void __fastcall func_104673E0(Obj* self, int edx, int X, int Y, int Val) {
    int Idx = Y * self->Stride + X;
    int Bit = Idx & 31;
    int Word = Idx >> 5;
    int Mask = 1 << Bit;
    if (Val) self->Bits[Word] |= Mask;
    else self->Bits[Word] &= ~Mask;
}
