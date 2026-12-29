/* Batch 227 - execGetBoneRotation - 100.0% match */
class UClass;
struct FFrame;
class FName {
public:
    int Index;
    __declspec(dllimport) FName(enum EName);
    __declspec(dllimport) int operator!=(const FName& Other) const;
};
struct FVector {
    float X, Y, Z;
    FVector(float a, float b, float c) : X(a), Y(b), Z(c) {}
};
struct FRotator {
    int Pitch, Yaw, Roll;
    __declspec(dllimport) FRotator(int, int, int);
};
struct FStateFrame {
    __declspec(dllimport) const wchar_t* Describe();
};
class FOutputDevice {
public:
    __declspec(dllimport) void Logf(const wchar_t* Fmt, ...);
    __declspec(dllimport) void Logf(enum EName Type, const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
struct UObject {
    virtual void v0();
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) UClass* GetClass() const;
    __declspec(dllimport) const wchar_t* GetName() const;
    __declspec(dllimport) FStateFrame* GetStateFrame();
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
    virtual void* GetAnimSequence(FName SeqName);
    virtual void vB4(); virtual void vB8();
    virtual int AnimIsInGroup(void* Seq, FName GroupName);
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0();
    virtual FName* GetAnimSequenceName(FName* Out, int Channel);
    int LinkSkelAnim(void* Anim, void* NewMesh);
    int MatchRefBone(FName BoneName);
    FRotator GetBoneRotation(int BoneIndex, int Space);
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
struct ANavigationPoint : public UObject {
    char pad0[0x298];
    ANavigationPoint* nextNavigationPoint; // 0x29C
    char pad1[0x14];
    unsigned int bEndPoint : 1; // 0x2B4
};
struct ALevelInfo {
    char pad0[0x414];
    ANavigationPoint* NavigationPointList; // 0x414
};
struct APawn {
    void ClearPaths();
};
struct AActor : public UObject {
    int FindPath(FVector Dest, UObject* GoalActor, int bWeightDetours);
    char pad0[0x68];
    UMeshInstance* MeshInstance; // 0x6C
    char pad1[0x10];
    ALevelInfo* Level; // 0x80
    char pad2[0xC8];
    UMesh* Mesh; // 0x14C
    char pad3[0x118];
    APawn* Pawn; // 0x268
};

extern "C" UClass* D_10934E58;
extern "C" wchar_t D_10671C48[];
extern "C" void __fastcall func_105641F0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    FName BoneName((EName)0);
    Stack.Step(Stack.Object, &BoneName);
    int Space = 0;
    Stack.Step(Stack.Object, &Space);
    P_FINISH;
    if (self->Mesh && self->Mesh->IsA((UClass*)&D_10934E58)) {
        self->Mesh->MeshGetInstance(self);
        int idx = self->MeshInstance->MatchRefBone(BoneName);
        if (idx >= 0) {
            *(FRotator*)Result = self->MeshInstance->GetBoneRotation(idx, Space);
        } else {
            GLog->Logf(D_10671C48, idx);
            *(FRotator*)Result = FRotator(0, 0, 0);
        }
    }
}
