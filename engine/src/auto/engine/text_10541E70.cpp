/* Engine Shard B - 100.0% match */
struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" FMemStack D_1091F5E0;
struct SubInfo {
    char pad[0x1c];
    int count;
    char pad2[0x2c - 0x20];
};
struct Owner {
    char pad[0xd8];
    SubInfo* infos;
};
struct Ref {
    Owner* owner;
    int index;
};
struct Obj {
    Owner* owner;
    int index;
    int a;
    int b;
    unsigned char* buf;
    int extra;
};
extern "C" Obj* __fastcall func_10541E70(Obj* self, int edx, const Ref* ref, int extra) {
    int i = ref->index;
    Owner* o = ref->owner;
    self->owner = o;
    self->index = i;
    self->a = 0;
    self->b = 0;
    self->buf = D_1091F5E0.PushBytes(o->infos[i].count * 4, 8);
    self->extra = extra;
    return self;
}
