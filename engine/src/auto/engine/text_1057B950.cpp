enum EName { NAME_None = 0 };
class __declspec(dllimport) FName {
public:
    int Index;
    FName(EName E);
    int operator==(const FName& Other) const;
};
class __declspec(dllimport) FCoords {
public:
    char pad[0x30];
    FCoords operator*(const FCoords& Coords) const;
};
class FGlobalMath { public: char pad[0x18]; FCoords UnitCoords; };
extern __declspec(dllimport) FGlobalMath GMath;
struct Inner { char p0[0x2a8]; FName* SrcNames; int NumMap; int MaxMap; FName* DstNames; };
struct Obj1057B950 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual Inner* v90();
    char p04[0xac]; FCoords* Data; int Num; int Max; FCoords Base;
    int FindBone(FName Name);
    FCoords func_1057B950(FName Name);
};
FCoords Obj1057B950::func_1057B950(FName Name) {
    Inner* In = v90();
    FName Mapped(NAME_None);
    for (int i = 0; i < In->NumMap; i++) {
        FName& S = In->SrcNames[i];
        if (S == Name) {
            Mapped = In->DstNames[i];
            break;
        }
    }
    int Idx = FindBone(Mapped);
    if (Idx > -1 && Num && Idx < Num)
        return Data[Idx] * Base;
    return GMath.UnitCoords;
}
