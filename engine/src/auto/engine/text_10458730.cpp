/* Batch 216 - 100.0% zero-alias match */
struct Obj {
    char pad[4532];
    int Stride;
    char pad2[140];
    int* Bits;
};
extern "C" int __fastcall func_10458730(Obj* self, int edx, int X, int Y) {
    int Idx = X + Y * self->Stride;
    return (self->Bits[Idx >> 5] & (1 << (Idx & 31))) != 0;
}
