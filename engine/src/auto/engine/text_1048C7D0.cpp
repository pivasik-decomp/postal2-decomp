/* Engine Shard B - 100.0% match */
struct BaseObj {
    BaseObj* func_1048C490(const BaseObj* other);
    char pad[0x64];
};
struct MyObj : BaseObj {
    int f64, f68;
    unsigned short buf[256];
    int f26c, f270;
};
extern "C" MyObj* __fastcall func_1048C7D0(MyObj* self, int edx, const MyObj* other) {
    self->func_1048C490(other);
    self->f64 = other->f64;
    self->f68 = other->f68;
    for (int i = 0; i < 256; ++i) {
        self->buf[i] = other->buf[i];
    }
    self->f26c = other->f26c;
    self->f270 = other->f270;
    return self;
}
