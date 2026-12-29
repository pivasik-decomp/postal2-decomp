/* Batch 226 - execTweenAnim - 100.0% match */
class UClass;
class UFunction;
struct FFrame;
struct FVector { float X, Y, Z; __declspec(dllimport) FVector(); };
struct FRotator { int Pitch, Yaw, Roll; __declspec(dllimport) FRotator(); };
struct FName { int Index; __declspec(dllimport) FName(enum EName); };
struct FStateFrame { char pad[0x28]; int LatentAction; };
struct UObject {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result = 0);
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) FStateFrame* GetStateFrame();
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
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
    virtual void v90();
    virtual void SetMesh(struct UMesh* InMesh);
};
struct UMesh : public UObject {
    virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual UMeshInstance* MeshGetInstance(void* Actor);
};
struct APawn {
    char pad[0x3C];
    unsigned char Physics; // 0x3C
    char pad1[0xB3];
    unsigned short Yaw; // 0xF0
    char pad2[0x106];
    int DesiredYaw; // 0x1F8
    int ReachedDestination(FVector Dest, void* GoalActor);
};
struct AActor : public UObject {
    virtual void v14(); virtual void v18(); virtual void v1C();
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
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140();
    virtual void PlayAnim(int Channel, FName SeqName, float Rate, float TweenTime, int Looping);
    void SetDrawType(unsigned char NewDrawType);
    void SetCollision(int NewColActors, int NewBlockActors, int NewBlockPlayers);

    char pad0[0x14];
    unsigned int Flags; // 0x28: bit 21 = 0x200000
    char pad1[0x8C];
    float LatentFloat; // 0xB8
    char pad2[0x90];
    UMesh* Mesh; // 0x14C
    char pad3[0x74];
    unsigned int ColFlags; // 0x1C4: bCollideActors=1, bBlockActors=4, bBlockPlayers=8
    char pad4[0xA0];
    APawn* Pawn; // 0x268
    char pad5[0x0C];
    unsigned int MoveFlags; // 0x278: bit 6 = 0x40
    char pad6[0x08];
    FVector AdjustLoc; // 0x284
    char pad7[0x08];
    float MoveTimer; // 0x298
    char pad8[0x04];
    FVector Destination; // 0x2A0
    char pad9[0x0C];
    void* Enemy; // 0x2B8
    char pad10[0x1C];
    void* Target; // 0x2D8
};

extern "C" void __fastcall func_1056CA40(AActor* self, int edx, FFrame& Stack, void* const Result) {
    FName Seq((EName)0);
    Stack.Step(Stack.Object, &Seq);
    float Time = 0.0f;
    Stack.Step(Stack.Object, &Time);
    int Channel = 0;
    Stack.Step(Stack.Object, &Channel);
    P_FINISH;
    self->PlayAnim(Channel, Seq, 0.0f, Time, 0);
}
