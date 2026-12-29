/* Batch 225 - execEndClimbLadder - 100.0% match */
class UClass;
struct FFrame;
struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
struct FRotator { int Pitch, Yaw, Roll; __declspec(dllimport) FRotator(); };
struct FName { int Index; __declspec(dllimport) FName(enum EName); };
struct FCheckResult {
    int Next;
    int Actor;
    float LocationX, LocationY, LocationZ;
    float NormalX, NormalY, NormalZ;
    int Primitive;
    float Time;
    int Item;
    int Material;
    FCheckResult(float InTime)
        : Next(0), Actor(0), LocationX(0), LocationY(0), LocationZ(0),
          NormalX(0), NormalY(0), NormalZ(0), Primitive(0), Time(InTime), Item(-1), Material(0) {}
};
struct UObject {
    virtual void v0();
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) struct FStateFrame* GetStateFrame();
};
struct FStateFrame {
    char pad[0x28];
    int LatentAction;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
__declspec(dllimport) extern int GScriptCycles;
extern "C" int D_1093A6E0;
extern "C" int* D_1093A504;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
struct FFrame {
    char pad[0x8];
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)
struct UMeshInstance {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8();
    virtual void StopAnimating();
    virtual void FreezeAnimAt(float Time, int Channel);
    FRotator GetRootRotation();
    FRotator GetRootRotationDelta();
    FVector GetRootLocationDelta();
    void LockRootMotion(int Lock);
    void EnableChannelNotify(int Channel, int Switch);
};
struct UMesh : public UObject {
    virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual UMeshInstance* MeshGetInstance(void* Actor);
};
struct ULevel {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98();
    virtual int MoveActor(void* Actor, FVector Delta, FRotator NewRotation, FCheckResult& Hit, int a, int b, int c, int d);
    virtual int FarMoveActor(void* Actor, FVector DestLocation, int test, int bNoCheck, int bAttachedMove);
};
struct AController {
    char pad[0x2A0];
    int MoveTarget;
    void ClearPaths();
    int FindPathToward(UObject* Target, int bWeightDetours);
};
struct AActor : public UObject {
    char pad[0x68];
    UMeshInstance* MeshInstance; // 0x6C
    char pad1[0x14];
    ULevel* XLevel; // 0x84
    char pad2[0x64];
    FRotator Rotation; // 0xEC
    char pad3[0x54];
    UMesh* Mesh; // 0x14C
    char pad4[0x118];
    AController* Controller; // 0x268
    char pad5[0x30];
    UObject* OnLadder; // 0x29C
    int AttachToBone(AActor* Attachment, FName BoneName);
};

extern "C" UClass* D_107C3FF8;
extern "C" int __cdecl func_104AABA0(UObject*);
extern "C" void __fastcall func_104ADCC0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    P_FINISH;
    if (self->GetStateFrame()->LatentAction == 0x1f7 && self->Controller && self->OnLadder && self->OnLadder->IsA((UClass*)&D_107C3FF8)) {
        if (self->Controller->FindPathToward(self->OnLadder, 0)) {
            self->Controller->MoveTarget = func_104AABA0(self->OnLadder);
        }
        self->GetStateFrame()->LatentAction = 0;
    }
}
