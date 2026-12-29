struct FStage16FB0 {
    unsigned char pad00[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
};

class CD3DRI16FB0 {
public:
    void SetTexStage(FStage16FB0* S, void* Tex);
    void SetStage(FStage16FB0* S, void* Tex);
};

void CD3DRI16FB0::SetStage(FStage16FB0* S, void* Tex) {
    SetTexStage(S, Tex);
    S->f2c = 1;
    S->f18 = 2;
    S->f20 = 2;
    S->f24 = 1;
    S->f14 = 16;
}
