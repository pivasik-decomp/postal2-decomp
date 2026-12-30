extern "C" void __fastcall func_104C6660(void* self);
struct Iter { char* owner; int idx; };
extern "C" Iter* __fastcall func_104C21D0(Iter* self, int edx, char* owner) {
    self->owner = owner;
    self->idx = owner ? *(int*)(owner + 0x3c) : 0;
    func_104C6660(self);
    return self;
}
