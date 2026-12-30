class UFunction;
class __declspec(dllimport) FName {
public:
    int Index;
    FName();
};
extern "C" FName D_107D6AA4;
class __declspec(dllimport) UObject {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
struct ParmsEA60 {
    FName f00;
    int f04;
    int f08;
};
struct AActor : public UObject {
    char pad[0x2a0 - 4];
    int f2a0;
    int f2a4;
    void eventFoo(FName A, int B, int C) {
        ParmsEA60 P;
        P.f00 = A;
        P.f04 = B;
        P.f08 = C;
        ProcessEvent(FindFunctionChecked(D_107D6AA4, 0), &P, 0);
    }
};
struct S1055EA60 {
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
    FName f50;
    int func_1055EA60(float Val, AActor* Target);
};
int S1055EA60::func_1055EA60(float Val, AActor* Target) {
    if (State == 2) {
        State = 3;
        return 0;
    }
    if (Val > f44 && Val <= f48)
        State = 1;
    else if (Val > f48)
        State = 2;
    if (v70()) {
        Target->eventFoo(f50, Target->f2a0, Target->f2a4);
        return 0;
    }
    return 1;
}
