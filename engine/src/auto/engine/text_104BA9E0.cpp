struct Inner { char pad[0x270]; int W; int H; };
struct Obj { void* vtbl; Inner* Data; };
extern "C" int __fastcall func_104BA9E0(Obj* self) {
    Inner* d = self->Data;
    return (d->H * d->W) * 36;
}
