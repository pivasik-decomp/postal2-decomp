/* Batch 219 - 100.0% zero-alias match */
struct Obj { char pad[0x3C]; unsigned char Mode; };
extern "C" int __fastcall func_104F1D20(Obj* self, int edx) {
    unsigned char m = self->Mode;
    return m == 1 || m == 2 || m == 3 || m == 4 || m == 5 || m == 6;
}
