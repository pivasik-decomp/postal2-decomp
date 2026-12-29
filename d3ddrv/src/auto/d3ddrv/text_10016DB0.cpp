struct FFlags16DB0 {
    unsigned char pad[0x198];
    int Flag198;
};

struct FStage16DB0 {
    unsigned char pad00[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
};

class CD3DRI16DB0 {
public:
    unsigned char pad[0x2aa0c];
    FFlags16DB0* Flags;
    void SetStage(FStage16DB0* S);
};

void CD3DRI16DB0::SetStage(FStage16DB0* S) {
    S->f20 = 0;
    S->f24 = Flags->Flag198 ? 0 : S->f24;
    S->f14 = Flags->Flag198 ? 7 : 2;
    S->f2c = 0;
    S->f18 = 2;
}
