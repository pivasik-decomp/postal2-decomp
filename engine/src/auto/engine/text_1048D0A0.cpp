class USubsystem {
public:
    char pad[0x2c];
    __declspec(dllimport) USubsystem& operator=(const USubsystem&);
};
extern "C" {
    void __fastcall func_1048BDE0(void*, int, const void*);
    void __stdcall func_10426850(const void*);
}
#pragma pack(push, 4)
struct S : USubsystem {
    char m2c[0x0c];
    int m38, m3c, m40;
    double m44;
    int m4c, m50, m54, m58, m5c, m60, m64, m68, m6c, m70, m74, m78, m7c;
    int m80, m84, m88, m8c;
    char m90[0x0c];
};
#pragma pack(pop)
S* __fastcall func_1048D0A0(S* self, int edx, const S* other) {
    self->USubsystem::operator=(*other);
    ((void (__thiscall*)(void*, const void*))func_1048BDE0)(self->m2c, other->m2c);
    self->m38 = other->m38;
    self->m3c = other->m3c;
    self->m40 = other->m40;
    self->m44 = other->m44;
    self->m4c = other->m4c;
    self->m50 = other->m50;
    self->m54 = other->m54;
    self->m58 = other->m58;
    self->m5c = other->m5c;
    self->m60 = other->m60;
    self->m64 = other->m64;
    self->m68 = other->m68;
    self->m6c = other->m6c;
    self->m70 = other->m70;
    self->m74 = other->m74;
    self->m78 = other->m78;
    self->m7c = other->m7c;
    self->m80 = other->m80;
    self->m84 = other->m84;
    self->m88 = other->m88;
    self->m8c = other->m8c;
    ((void (__thiscall*)(void*, const void*))func_10426850)(self->m90, other->m90);
    return self;
}
