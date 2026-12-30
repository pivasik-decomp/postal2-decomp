class FVector {
public:
    float X, Y, Z;
    FVector& operator+=(const FVector& V) {
        X += V.X;
        Y += V.Y;
        Z += V.Z;
        return *this;
    }
};
class __declspec(dllimport) FRangeVector {
public:
    FVector GetRand() const;
};
struct AActor {
    char pad[0x350];
    FVector Velocity;
};
struct S1055E400 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual int v70();
    char pad0[0x34 - 4];
    unsigned char State;
    char pad1[0x44 - 0x35];
    float f44;
    float f48;
    int f4c;
    FRangeVector RV;
    int func_1055E400(float Val, AActor* Target);
};
int S1055E400::func_1055E400(float Val, AActor* Target) {
    if (State == 2) {
        State = 3;
        return 0;
    }
    if (Val > f44 && Val <= f48)
        State = 1;
    else if (Val > f48)
        State = 2;
    if (v70())
        Target->Velocity += RV.GetRand();
    return 1;
}
