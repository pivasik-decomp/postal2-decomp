extern "C" void __fastcall func_104D9D40(void* self);
struct Iter { char* owner; int idx; };
extern "C" Iter* __fastcall func_104D6930(Iter* self, int edx, char* owner) {
    self->owner = owner;
    self->idx = owner ? *(int*)(owner + 0x3c) : 0;
    func_104D9D40(self);
    return self;
}
