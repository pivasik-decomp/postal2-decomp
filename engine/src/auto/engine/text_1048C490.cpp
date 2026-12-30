class UObject {
public:
    char pad[0x28];
    __declspec(dllimport) UObject& operator=(const UObject&);
};
struct S : UObject {
    int m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14;
};
S* __fastcall func_1048C490(S* self, int edx, const S* other) {
    self->UObject::operator=(*other);
    self->m0 = other->m0;   self->m1 = other->m1;   self->m2 = other->m2;
    self->m3 = other->m3;   self->m4 = other->m4;   self->m5 = other->m5;
    self->m6 = other->m6;   self->m7 = other->m7;   self->m8 = other->m8;
    self->m9 = other->m9;   self->m10 = other->m10; self->m11 = other->m11;
    self->m12 = other->m12; self->m13 = other->m13; self->m14 = other->m14;
    return self;
}
