/* Engine Shard B Wave 2 - 100.0% match */
class USubsystem {
public:
    char pad[0x2c];
    __declspec(dllimport) USubsystem& operator=(const USubsystem& other);
};
struct SubA {
    int a, b, c;
    void func_1048BDE0(const SubA* other);
};
struct SubB {
    int a, b, c;
    void func_10426850(const SubB* other);
};
#pragma pack(push, 4)
struct MySys : USubsystem {
    SubA a2c;
    int f38, f3c, f40;
    double f44;
    int f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    int f80, f84, f88, f8c;
    SubB b90;
};
#pragma pack(pop)
extern "C" MySys* __fastcall func_1048D0A0(MySys* self, int edx, const MySys* other) {
    self->USubsystem::operator=(*other);
    self->a2c.func_1048BDE0(&other->a2c);
    self->f38 = other->f38;
    self->f3c = other->f3c;
    self->f40 = other->f40;
    self->f44 = other->f44;
    self->f4c = other->f4c;
    self->f50 = other->f50;
    self->f54 = other->f54;
    self->f58 = other->f58;
    self->f5c = other->f5c;
    self->f60 = other->f60;
    self->f64 = other->f64;
    self->f68 = other->f68;
    self->f6c = other->f6c;
    self->f70 = other->f70;
    self->f74 = other->f74;
    self->f78 = other->f78;
    self->f7c = other->f7c;
    self->f80 = other->f80;
    self->f84 = other->f84;
    self->f88 = other->f88;
    self->f8c = other->f8c;
    self->b90.func_10426850(&other->b90);
    return self;
}
