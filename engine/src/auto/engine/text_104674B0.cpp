/* Batch 216 - 100.0% zero-alias match */
struct Obj {
    char pad[4532];
    int Stride;
    char pad2[152];
    int* Bits;
};
extern "C" void __fastcall func_104674B0(Obj* self, int edx, int X, int Y, int Val) {
    int Idx = Y * self->Stride + X;
    int Bit = Idx & 31;
    int Word = Idx >> 5;
    int Mask = 1 << Bit;
    if (Val) self->Bits[Word] |= Mask;
    else self->Bits[Word] &= ~Mask;
}
