/* Batch 215 - 100.0% zero-alias match */
struct Obj { char pad[0x34]; unsigned char State; char pad2[0xF]; float Min; float Max; };
extern "C" int __fastcall func_1055E3A0(Obj* self, int edx, float Val, int Unused) {
    if (self->State == 2) {
        self->State = 3;
        return 0;
    }
    if (Val > self->Min && Val <= self->Max) {
        self->State = 1;
    } else if (Val > self->Max) {
        self->State = 2;
    }
    return 1;
}
