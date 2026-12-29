extern "C" int D_10040010;

struct FFlags16 {
    unsigned char pad[0x198];
    int Flag198;
};

struct FStage16E60 {
    void* Tex;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
};

class CD3DRI16E60 {
public:
    unsigned char pad[0x2aa0c];
    FFlags16* Flags;
    void SetStage(FStage16E60* S, void* Tex, int bA);
};

void CD3DRI16E60::SetStage(FStage16E60* S, void* Tex, int bA) {
    S->f2c = 0;
    S->f20 = 2;
    S->f24 = 0;
    S->f18 = 2;
    if (!Tex)
        S->f14 = 3;
    else if (!bA)
        S->f14 = 2;
    else
        S->f14 = Flags->Flag198 ? D_10040010 : 4;
    S->Tex = Tex;
    S->f04 = 1;
    S->f08 = 1;
    S->f38 = 1;
    S->f40 = 0;
}
