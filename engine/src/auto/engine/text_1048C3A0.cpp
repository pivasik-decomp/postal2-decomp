struct S12 { char pad[12]; void func_10421BE0(const S12*); };
struct S12B { char pad[12]; void func_10421CC0(const S12B*); };
struct S12C { char pad[12]; void func_1048C070(const S12C*); };
struct Base {
    void func_1048C490(const Base*);
};
struct Sub : public Base {
    char pad[0x64];
    int a, b, c;
    double d0, d1;
    int e, f, g, h;
    S12 s0, s1;
    S12B s2;
    S12C s3;
};
extern "C" Sub* __fastcall func_1048C3A0(Sub* self, int edx, const Sub* other) {
    self->Base::func_1048C490(other);
    self->a = other->a;
    self->b = other->b;
    self->c = other->c;
    self->d0 = other->d0;
    self->d1 = other->d1;
    self->e = other->e;
    self->f = other->f;
    self->g = other->g;
    self->h = other->h;
    self->s0.func_10421BE0(&other->s0);
    self->s1.func_10421BE0(&other->s1);
    self->s2.func_10421CC0(&other->s2);
    self->s3.func_1048C070(&other->s3);
    return self;
}
