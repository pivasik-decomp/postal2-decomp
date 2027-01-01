/* 2 functions from 0x104EBF70 to 0x104ECADE, found by Ghidra. */
#include "common.h"
// --- repacked from text_104EBF70.obj (0x104ECA00) ---
enum EName { NAME_None = 0 };
class FName {
public:
    __declspec(dllimport) FName(EName);
    s32 Index;
};
class UFunction;
extern "C" FName D_107D6974;

struct Sub_104ECA00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40();
    virtual void DestroyActor(void* a, s32 b);
};

class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void*);
    virtual void v5(); virtual void v6();
    virtual void TickAnim(f32);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68();
    virtual void PhysTick(f32);
    __declspec(dllimport) s32 IsProbing(FName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, s32);
};

struct A_104ECA00 : public UObject {
    u8 pad04[0x24];
    u32 Flags;
    u8 pad2c[0x10];
    u8 bTick;
    u8 Physics;
    u8 pad3e[0x2a];
    f32 LifeSpan;
    u8 pad6c[0x18];
    Sub_104ECA00* XLevel;
    void func_104EE050(f32);
    void func_104ECA00(f32 DeltaTime);
};

void A_104ECA00::func_104ECA00(f32 DeltaTime) {
    if (IsProbing((EName)0x150)) {
        struct { f32 DeltaTime; } Parms;
        Parms.DeltaTime = DeltaTime;
        ProcessEvent(FindFunctionChecked(D_107D6974, 0), &Parms, 0);
    }
    TickAnim(DeltaTime);
    func_104EE050(DeltaTime);
    if (LifeSpan != 0.0f) {
        LifeSpan -= DeltaTime;
        if (LifeSpan <= 0.0001f) {
            XLevel->DestroyActor(this, 0);
            return;
        }
    }
    if (!(Flags & 0x10) && bTick && Physics != 3) {
        PhysTick(DeltaTime);
    }
}
