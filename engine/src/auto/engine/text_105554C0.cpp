/* Batch 219 - 100.0% zero-alias match */
struct Obj { char pad[0x6E]; unsigned char Count; unsigned char Mask; };
extern "C" int __fastcall func_105554C0(Obj* self, int edx, unsigned int Flag) {
    if (self->Count > 0 && !((Flag | 0x21) & self->Mask))
        return 1;
    return 0;
}
