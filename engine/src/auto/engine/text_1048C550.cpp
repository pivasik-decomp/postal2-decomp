class FOutputDevice {
public:
    char pad[4];
    __declspec(dllimport) FOutputDevice& operator=(const FOutputDevice&);
};
struct Base {
    void func_1048C490(const Base*);
};
struct Sub : public Base {
    char pad[0x64];
    FOutputDevice out;
};
extern "C" Sub* __fastcall func_1048C550(Sub* self, int edx, const Sub* other) {
    self->Base::func_1048C490(other);
    self->out = *(const FOutputDevice*)(other ? &other->out : 0);
    return self;
}
