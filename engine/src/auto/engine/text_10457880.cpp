/* Batch 216 - 100.0% zero-alias match */
struct Obj {
    char pad[624];
    int Stride;
    char pad2[100];
    int* Bits;
};
extern "C" int __fastcall func_10457880(Obj* self, int edx, int X, int Y) {
    int Idx = X + Y * self->Stride;
    return (self->Bits[Idx >> 5] & (1 << (Idx & 31))) != 0;
}
