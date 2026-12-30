extern "C" const float D_106512E8;
extern "C" const float D_1065542C;
extern "C" const float D_10640BAC;
static inline float Clamp(float X, float Min, float Max) {
    return X >= Min ? (X <= Max ? X : Max) : Min;
}
class UClass;
extern "C" UClass D_107C30E0;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBaseClass) const;
};
struct FColor {
    unsigned char B, G, R, A;
};
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
struct PC1055E620 : public UObject {
    char pad0[0x42c];
    float FadeAlpha;
    char pad1[0x438 - 0x430];
    FVector FadeColor;
};
struct Tgt1055E620 {
    char pad[0x2a0];
    UObject* Controller;
};
struct S1055E620 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual int v70();
    char pad0[0x30];
    unsigned char State;
    char pad1[0x44 - 0x35];
    float StartTime, EndTime, Duration;
    FColor Color;
    unsigned int bFadeIn : 1;
    int func_1055E620(float Time, Tgt1055E620* Tgt);
};
int S1055E620::func_1055E620(float Time, Tgt1055E620* Tgt) {
    if (State == 2) {
        State = 3;
        return 0;
    }
    if (Time > StartTime && Time <= EndTime)
        State = 1;
    else if (Time > EndTime)
        State = 2;
    if (v70()) {
        UObject* Ctrl = Tgt->Controller;
        if (Ctrl && Ctrl->IsA(&D_107C30E0)) {
            PC1055E620* PC = (PC1055E620*)Ctrl;
            PC->FadeColor = FVector(Color.R / D_106512E8, Color.G / D_106512E8, Color.B / D_106512E8);
            float T = Clamp((Time - StartTime) / Duration, D_1065542C, D_10640BAC);
            if (State == 2)
                T = D_10640BAC;
            PC->FadeAlpha = bFadeIn ? (D_10640BAC - T) : T;
        }
        return 0;
    }
    return 1;
}
