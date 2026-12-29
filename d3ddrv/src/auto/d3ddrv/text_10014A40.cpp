class FColor {
public:
    unsigned int Color;
    __declspec(dllimport) FColor(void);
};

class FStageState {
public:
    unsigned char pad[0x84];
    FStageState(void);
};

class FPassState {
public:
    int f00;
    int f04;
    int f08;
    unsigned char f0c;
    unsigned char pad0d[3];
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    FColor Color;
    int f34;
    FStageState Stages[8];
    FPassState(void);
};

FPassState::FPassState(void) {
    f00 = 0;
    f04 = 0;
    f08 = 0;
    f0c = 0;
    f10 = 1;
    f14 = 1;
    f18 = 0;
    f1c = 2;
    f24 = 2;
    f28 = 1;
    f20 = 0;
    f34 = 0;
    f2c = 0;
}
