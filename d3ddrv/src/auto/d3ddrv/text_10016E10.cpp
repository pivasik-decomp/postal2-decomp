extern "C" int D_10040010;

struct FFlags16E10 {
    unsigned char pad[0x198];
    int Flag198;
};

struct FStage16E10 {
    unsigned char pad00[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
};

class CD3DRI16E10 {
public:
    unsigned char pad[0x2aa0c];
    FFlags16E10* Flags;
    void SetStage(FStage16E10* S, int Unused);
};

void CD3DRI16E10::SetStage(FStage16E10* S, int Unused) {
    (void)Unused;
    S->f20 = 0;
    S->f24 = 1;
    S->f14 = Flags->Flag198 ? D_10040010 : 4;
    S->f30 = 1;
    S->f18 = 3;
}
