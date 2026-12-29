/* Batch 215 - 100.0% zero-alias match */
struct Obj {
    char pad[0x304];
    int Items[64];
    char pad2[0x10];
    int Count;
};
extern "C" void __fastcall func_1053B200(Obj* self, int edx, int Val) {
    int i;
    for (i = 0; i < self->Count; i++) {
        if (self->Items[i] == Val)
            break;
    }
    if (i == self->Count) {
        self->Items[self->Count] = Val;
        self->Count++;
    }
    self->Count %= 64;
}
