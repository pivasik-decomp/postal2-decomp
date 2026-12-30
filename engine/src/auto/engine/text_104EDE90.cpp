enum EName { ENAME_DUMMY = 0 };

class FName {
public:
    __declspec(dllimport) FName(EName);
    unsigned int Index;
};

class UFunction;

class UObject {
public:
    virtual ~UObject();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result);

    __declspec(dllimport) int IsProbing(FName ProbeName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global);
};

struct FVector {
    float X, Y, Z;
};

struct ActorBase {
    char pad0[0x28];
    unsigned char f28;
};

struct OwnerBase {
    virtual void v00();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void* v160();
    char pad4[0x3b4];
    unsigned char f3b8;
};

struct NetBase {
    virtual void v00();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(ActorBase* a, FVector v, int b, int c, int d);
};

extern FName D_107D6988;
extern FName D_107D6A94;


struct TargetObj : public UObject {
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void v170(float Delta);

    char pad[0x39];
    unsigned char f3d;
    char pad3e[0x46];
    NetBase* f84;
    char pad88[0x58];
    FVector fe0;
    char padec[0x60];
    int f14c;
    char pad150[0x8c];
    unsigned int f1dc;
    char pad1e0[0x88];
    OwnerBase* f268;
    unsigned int f26c;
    char pad270[0x9c];
    ActorBase* f30c;
    char pad310[0x34];
    float f344;
    char pad348[0xc4];
    unsigned int f40c;

    int func_10515D70();
    int func_10515D40();
    void __thiscall func_104EDE90(float Delta);
};

void __thiscall TargetObj::func_104EDE90(float Delta) {
    if (!(f1dc & 0x100) && (f40c & 1) && f14c) {
        v170(Delta);
    }
    if (f30c && !(f30c->f28 & 0x10)) {
        if (!func_10515D70() || !func_10515D40() || f268->v160() != this || (f268->f3b8 & 1)) {
            f84->va0(f30c, fe0, 0, 0, 1);
        }
    }
    if ((f26c & 0x200000) && IsProbing((EName)0x157)) {
        float d = Delta;
        ProcessEvent(FindFunctionChecked(D_107D6988, 0), &d, 0);
    }
    if (f3d == 4 && f344 > 0.0f) {
        f344 -= Delta;
        if (f344 < 0.0001f) {
            f344 = 0.0f;
            ProcessEvent(FindFunctionChecked(D_107D6A94, 0), 0, 0);
        }
    }
}
