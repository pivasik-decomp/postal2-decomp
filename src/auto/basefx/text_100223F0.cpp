
#pragma pack(push, 4)
class __declspec(dllimport) AEmitter {
public:
    AEmitter& operator=(const AEmitter&);
    unsigned char pad[0x2e0];
};
class ABaseEmitter : public AEmitter {
public:
    unsigned int f2e0, f2e4, f2e8;
    unsigned char f2ec;
    unsigned char pad2ed[3];
    unsigned int f2f0_0 : 1;
    unsigned int f2f0_1 : 1;
    unsigned int f2f0_2 : 1;
    unsigned int f2f0_3 : 1;
    unsigned int f2f4, f2f8;
    unsigned int f2fc_0 : 1;
    unsigned int f2fc_1 : 1;
    unsigned int f2fc_2 : 1;
    unsigned int f300, f304;
    ABaseEmitter& operator=(const ABaseEmitter& o);
};
#pragma pack(pop)
ABaseEmitter& ABaseEmitter::operator=(const ABaseEmitter& o) {
    AEmitter::operator=(o);
    f2e0 = o.f2e0;
    f2e4 = o.f2e4;
    f2e8 = o.f2e8;
    f2ec = o.f2ec;
    f2f0_0 = o.f2f0_0;
    f2f0_1 = o.f2f0_1;
    f2f0_2 = o.f2f0_2;
    f2f0_3 = o.f2f0_3;
    f2f4 = o.f2f4;
    f2f8 = o.f2f8;
    f2fc_0 = o.f2fc_0;
    f2fc_1 = o.f2fc_1;
    f2fc_2 = o.f2fc_2;
    f300 = o.f300;
    f304 = o.f304;
    return *this;
}
