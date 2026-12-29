struct FStage16F60 {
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

class CD3DRI16F60 {
public:
    void SetTexStage(FStage16F60* S, void* Tex);
    void SetStage(FStage16F60* S, void* Tex, int bA);
};

void CD3DRI16F60::SetStage(FStage16F60* S, void* Tex, int bA) {
    SetTexStage(S, Tex);
    S->f2c = 2;
    S->f30 = 1;
    S->f24 = 1;
    S->f14 = 3;
    S->f18 = bA ? 4 : 2;
}
