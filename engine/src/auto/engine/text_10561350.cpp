/* Batch 226 - execAnimBlendToAlpha - 100.0% match */
class UClass;
struct FFrame;
class FName { public: int Index; __declspec(dllimport) FName(enum EName); };
struct FVector { float X, Y, Z; };
struct UObject {
    virtual void v0();
    __declspec(dllimport) int IsA(UClass*) const;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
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
    void SetBoneScale(int Slot, float BoneScale, FName BoneName);
    void AnimBlendToAlpha(int Stage, float TargetAlpha, float TimeInterval);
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
struct AActor : public UObject {
    virtual void v4(); virtual void v8(); virtual void vC();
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
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110();
    virtual void performPhysics(float DeltaSeconds);
    virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140();
    virtual void PlayAnim(int Channel, FName SeqName, float Rate, float TweenTime, int Looping);

    char pad0[0x38];
    unsigned char Physics; // 0x3C
    char pad1[0x2F];
    UMeshInstance* MeshInstance; // 0x6C
    char pad2[0x94];
    FVector Velocity; // 0x104
    char pad3[0x3C];
    UMesh* Mesh; // 0x14C
};

extern "C" UClass* D_10934E58;
extern "C" void __fastcall func_10561350(AActor* self, int edx, FFrame& Stack, void* const Result) {
    int Stage = 0;
    Stack.Step(Stack.Object, &Stage);
    float TargetAlpha = 0.0f;
    Stack.Step(Stack.Object, &TargetAlpha);
    float TimeInterval = 0.0f;
    Stack.Step(Stack.Object, &TimeInterval);
    P_FINISH;
    if (self->Mesh && self->Mesh->IsA((UClass*)&D_10934E58)) {
        self->Mesh->MeshGetInstance(self);
        self->MeshInstance->AnimBlendToAlpha(Stage, TargetAlpha, TimeInterval);
    }
}
