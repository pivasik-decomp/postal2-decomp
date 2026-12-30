// --- repacked from src/auto/engine/text_105777D0.cpp (0x105777D0) ---
extern __declspec(dllimport) __int64 GTicks;
class __declspec(dllimport) FRotator {
public:
    int Pitch, Yaw, Roll;
    FRotator(int InPitch, int InYaw, int InRoll);
};
class __declspec(dllimport) FCoords {
public:
    char pad[0x30];
    FCoords Transpose() const;
    FCoords operator/(const FCoords& Coords) const;
    FRotator OrthoRotation() const;
};
struct Obj105777D0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84();
    virtual void* v88();
    virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(void* A, int B, int C, int D, int* E, int F);
    char p04[0x5c];
    __int64 LastTick;
    char p68[0x48];
    FCoords* Data;
    int Num;
    int Max;
    FCoords Base;
    FRotator func_105777D0(int Idx);
};
FRotator Obj105777D0::func_105777D0(int Idx) {
    if (!Num || LastTick < GTicks) {
        void* A = v88();
        if (A) {
            int Dummy;
            v110(A, 0, 0, 0, &Dummy, 2);
        }
    }
    if (Num && (unsigned int)Idx < (unsigned int)Num) {
        return (Data[Idx].Transpose() / Base).OrthoRotation();
    }
    return FRotator(0, 0, 0);
}
