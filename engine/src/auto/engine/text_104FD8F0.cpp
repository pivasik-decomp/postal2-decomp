/* Engine Shard B - 100.0% match */
struct BaseObj {
    BaseObj* func_104321C0(const BaseObj* other);
    char pad[0x1b8];
};
struct MyObj : BaseObj {
    int f1b8, f1bc, f1c0, f1c4, f1c8, f1cc, f1d0;
};
extern "C" MyObj* __fastcall func_104FD8F0(MyObj* self, int edx, const MyObj* other) {
    self->func_104321C0(other);
    self->f1b8 = other->f1b8;
    self->f1bc = other->f1bc;
    self->f1c0 = other->f1c0;
    self->f1c4 = other->f1c4;
    self->f1c8 = other->f1c8;
    self->f1cc = other->f1cc;
    self->f1d0 = other->f1d0;
    return self;
}
