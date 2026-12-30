extern "C" const float D_106512C0;
extern "C" const float D_1065542C;
extern "C" const float D_10640BAC;
static inline float Clamp(float X, float Min, float Max) { return X >= Min ? (X <= Max ? X : Max) : Min; }
struct Sub1055E7B0 { char pad[0x2c0]; float Val; };
struct Tgt1055E7B0 { char pad0[0x80]; Sub1055E7B0* p80; char pad1[0x368 - 0x84]; float OutVal; };
struct S1055E7B0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual int v70();
    char pad0[0x30]; unsigned char State; char pad1[0x44 - 0x35];
    float StartTime, EndTime, Duration, StartVal, EndVal;
    int func_1055E7B0(float Time, Tgt1055E7B0* Tgt);
};
int S1055E7B0::func_1055E7B0(float Time, Tgt1055E7B0* Tgt) {
    if (State == 2) { State = 3; return 0; }
    if (Time > StartTime && Time <= EndTime) State = 1;
    else if (Time > EndTime) State = 2;
    if (v70()) {
        if (StartVal == D_106512C0) StartVal = Tgt->p80->Val;
        float T = Clamp((Time - StartTime) / Duration, D_1065542C, D_10640BAC);
        if (State == 2) T = D_10640BAC;
        Tgt->OutVal = StartVal + (EndVal - StartVal) * T;
    }
    return 1;
}
