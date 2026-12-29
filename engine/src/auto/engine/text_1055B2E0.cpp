/* Engine Shard B Wave 2 - 100.0% match */
struct Owner {
    char pad[0x268];
    int* p;
};
struct Manager {
    int func_104F1FB0(Owner* owner, int idx);
};
extern "C" Manager D_107726A0;
struct Iter {
    int idx;
    int val;
};
extern "C" Iter* __fastcall func_1055B2E0(Iter* self, int edx, Owner* owner, int idx, int val) {
    self->idx = idx;
    self->val = val;
    if (idx >= 99) {
        self->idx = idx - 99;
        self->val = D_107726A0.func_104F1FB0(owner, val);
    }
    if (self->val == *owner->p) {
        self->val = val;
        self->idx = 99;
    }
    return self;
}
