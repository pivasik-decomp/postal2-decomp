// --- repacked from src/auto/fpsgame/w88_1017A6F0.cpp (0x1017A6F0) ---
typedef unsigned long DWORD;
typedef unsigned char BYTE;
class FName {
public:
    int Index;
};
class UFunction;
class UObject {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);

    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
class USkeletalMeshInstance {
public:
    __declspec(dllimport) int EnableChannelNotify(int Channel, int EnableNotify);
    __declspec(dllimport) void SetBlendAlpha(int Channel, float Alpha);
};
class APawn : public UObject {
public:
    __declspec(dllimport) void eventChangeAnimation();
    __declspec(dllimport) virtual void UpdateMovementAnimation(float DeltaSeconds);
};
struct FLevelInfo {
    char pad[0x3DC];
    BYTE NetMode;           // +0x3DC
};
struct FPhysicsVolume {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(void* Pawn);
};
extern "C" USkeletalMeshInstance* __cdecl GetMeshInst(void* Mesh);
extern FName NameFunc1;
extern FName NameFunc2;
extern FName NameFunc3;
extern FName NameFunc4;
extern FName NameFunc5;
class AFPSPawn : public APawn {
public:
    char pad0[0x39];        // +0x04..+0x3D
    BYTE Physics;           // +0x3D
    char pad1[0x2E];
    void* Mesh;             // +0x6C
    char pad2[0x10];
    FLevelInfo* Level;      // +0x80
    char pad3[0xC8];
    FPhysicsVolume* PhysicsVolume; // +0x14C
    char pad4[0x2BC];
    DWORD Flags1;           // +0x40C
    char pad5[0x18];
    int AnimVal;            // +0x428
    char pad6[0x44];
    DWORD Flags2;           // +0x470
    int SavedAnimVal;       // +0x474
    char pad7[0xAC];
    DWORD Flags3;           // +0x524
    char pad8[0x3C];
    DWORD Flags4;           // +0x564

    void CheckOtherAnim();
    void UpdateAnim(float DeltaSeconds);
};
void AFPSPawn::UpdateAnim(float DeltaSeconds) {
    try {
        if ((Flags2 & 0x1) && Physics == 4) {
            SavedAnimVal = AnimVal;
        }
        if (Level->NetMode == 1)
            return;
        if (Flags4 & 0x1) {
            PhysicsVolume->v8c(this);
            USkeletalMeshInstance* Inst = GetMeshInst(Mesh);
            if (!Inst)
                return;
            if (!(Flags1 & 0x10)) {
                Flags1 |= 0x10;
                for (int i = 2; i < 12; i++) {
                    Inst->EnableChannelNotify(i, 0);
                    Inst->SetBlendAlpha(i, 0.0f);
                }
                Inst->EnableChannelNotify(4, 1);
            }
            int Ret = 0;
            ProcessEvent(FindFunctionChecked(NameFunc1, 0), &Ret, 0);
            if (Ret) {
                ProcessEvent(FindFunctionChecked(NameFunc2, 0), 0, 0);
                return;
            }
            Ret = 0;
            ProcessEvent(FindFunctionChecked(NameFunc3, 0), &Ret, 0);
            if (Ret) {
                ProcessEvent(FindFunctionChecked(NameFunc4, 0), 0, 0);
                return;
            }
            Ret = 0;
            ProcessEvent(FindFunctionChecked(NameFunc5, 0), &Ret, 0);
            if (Ret) {
                CheckOtherAnim();
                return;
            }
            return;
        }
        if (((Flags3 >> 1) ^ Flags3) & 0x2) {
            eventChangeAnimation();
            Flags3 = ((Flags3 << 1) ^ Flags3) & 0x4 ^ Flags3;
        }
        APawn::UpdateMovementAnimation(DeltaSeconds);
    } catch (wchar_t* Err) { throw Err; }
}
