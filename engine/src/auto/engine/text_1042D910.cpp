#pragma pack(push, 4)
struct Base1042D910 { char pad[0x2ec]; Base1042D910& operator=(const Base1042D910& O); };
struct FVec3 { float X, Y, Z; };
struct SubArr_360 { void* Data; int ArrayNum; int ArrayMax; SubArr_360& operator=(const SubArr_360& O); };
struct Cls1042D910 : public Base1042D910 {
    unsigned int b2ec_0:1;
    FVec3 f2f0;
    FVec3 f2fc;
    int f308;
    int f30c;
    int f310;
    int f314;
    int f318;
    int f31c;
    int f320;
    int f324;
    int f328;
    int f32c;
    FVec3 f330;
    FVec3 f33c;
    unsigned int b348_0:1, b348_1:1, b348_2:1, b348_3:1, b348_4:1, b348_5:1;
    int f34c;
    unsigned int b350_0:1;
    int f354;
    int f358;
    int f35c;
    SubArr_360 f360;
    int f36c;
    Cls1042D910& operator=(const Cls1042D910& O);
};
#pragma pack(pop)
Cls1042D910& Cls1042D910::operator=(const Cls1042D910& O) {
    Base1042D910::operator=(O);
    b2ec_0 = O.b2ec_0;
    f2f0 = O.f2f0;
    f2fc = O.f2fc;
    f308 = O.f308;
    f30c = O.f30c;
    f310 = O.f310;
    f314 = O.f314;
    f318 = O.f318;
    f31c = O.f31c;
    f320 = O.f320;
    f324 = O.f324;
    f328 = O.f328;
    f32c = O.f32c;
    f330 = O.f330;
    f33c = O.f33c;
    b348_0 = O.b348_0; b348_1 = O.b348_1; b348_2 = O.b348_2; b348_3 = O.b348_3; b348_4 = O.b348_4; b348_5 = O.b348_5;
    f34c = O.f34c;
    b350_0 = O.b350_0;
    f354 = O.f354;
    f358 = O.f358;
    f35c = O.f35c;
    f360 = O.f360;
    f36c = O.f36c;
    return *this;
}
