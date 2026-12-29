extern "C" int D_10040010;

struct FRenDev16 {
    unsigned char pad[0x41ec];
    unsigned int Caps;
};

struct FStage16 {
    unsigned char pad[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
};

class CD3DRI16FF0 {
public:
    unsigned char pad[4];
    FRenDev16* RenDev;
    void SetTexStage(FStage16* Stage, void* Mat);
    void SetupStage(FStage16* Stage, void* Mat, int bA, int bB);
};

void CD3DRI16FF0::SetupStage(FStage16* Stage, void* Mat, int bA, int bB) {
    SetTexStage(Stage, Mat);
    Stage->f2c = 1;
    Stage->f18 = 2;
    Stage->f24 = 2;
    if (!bA) {
        Stage->f20 = 1;
        Stage->f14 = 7;
    } else if (bB) {
        Stage->f20 = 3;
        Stage->f1c = 1;
        Stage->f14 = 25;
    } else {
        Stage->f20 = 1;
        Stage->f14 = (RenDev->Caps & 0x20000) ? 18 : D_10040010;
    }
}
