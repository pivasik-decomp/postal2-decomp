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
struct Obj {
    Owner* owner;
    int index;
    int a;
    int b;
    unsigned char* buf;
    int extra;
    int extra2;
};
extern "C" Obj* __fastcall func_10554950(Obj* self, int edx, Owner* owner, int index) {
    self->owner = owner;
    self->index = index;
    self->a = 0;
    self->b = 0;
    self->buf = D_1091F5E0.PushBytes(owner->infos[index].count * 4, 8);
    self->extra = 0;
    self->extra2 = 0;
    return self;
}
