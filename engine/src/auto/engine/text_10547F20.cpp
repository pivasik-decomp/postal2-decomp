/* Engine Shard B Wave 3 - 100.0% match */
struct Obj {
    int* begin;
    int* end;
    int w, h;
    int extra;
    int zero;
    int buf[1];
};
extern "C" Obj* __fastcall func_10547F20(Obj* self, int edx, int w, int h, int extra) {
    self->w = w;
    self->h = h;
    self->extra = extra;
    self->zero = 0;
    int* p = self->buf;
    self->begin = p;
    self->end = p + w * h;
    return self;
}
