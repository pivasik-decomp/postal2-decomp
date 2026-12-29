extern "C" int D_10040010;

struct FFlags16EF0 {
    unsigned char pad[0x198];
    int Flag198;
};

struct FStage16EF0 {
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

class CD3DRI16EF0 {
public:
    unsigned char pad[0x2aa0c];
    FFlags16EF0* Flags;
    void SetStage(FStage16EF0* S, void* Tex);
};

void CD3DRI16EF0::SetStage(FStage16EF0* S, void* Tex) {
    S->f2c = 1;
    S->f20 = 2;
    S->f24 = 1;
    S->f18 = 2;
    S->f14 = Flags->Flag198 ? D_10040010 : 4;
    S->Tex = Tex;
    S->f04 = 3;
    S->f08 = 3;
    S->f38 = 1;
    S->f40 = 0;
}
