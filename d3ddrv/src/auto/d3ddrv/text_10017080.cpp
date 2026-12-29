extern "C" int D_10040010;

struct FFlags17080 {
    unsigned char pad[0x198];
    int Flag198;
};

struct FStage17080 {
    void* Tex;
    unsigned char pad04[0x10];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
};

class CD3DRI17080 {
public:
    unsigned char pad[0x2aa0c];
    FFlags17080* Flags;
    void SetStage(FStage17080* S);
};

void CD3DRI17080::SetStage(FStage17080* S) {
    S->f2c = 1;
    S->f30 = 3;
    S->f20 = 1;
    S->f24 = 3;
    S->f18 = 4;
    S->f14 = Flags->Flag198 ? D_10040010 : 4;
    S->Tex = 0;
}
