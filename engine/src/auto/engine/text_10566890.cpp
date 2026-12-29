/* Batch 226 - execLinkMesh - 100.0% match */
class UClass;
class UFunction;
struct FFrame;
struct FVector { float X, Y, Z; __declspec(dllimport) FVector(); };
struct FRotator { int Pitch, Yaw, Roll; __declspec(dllimport) FRotator(); };
class FName { public: int Index; __declspec(dllimport) FName(enum EName); };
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
    int ReachedDestination(const FVector& Dest, void* GoalActor);
};
struct AActor : public UObject {
    void SetDrawType(unsigned int NewDrawType);
    void SetCollision(int NewColActors, int NewBlockActors, int NewBlockPlayers);

    char pad0[0x24];
    unsigned int Flags; // 0x28: bit 21 = 0x200000
    char pad1[0x8C];
    float LatentFloat; // 0xB8
    char pad2[0x90];
    UMesh* Mesh; // 0x14C
    char pad3[0x74];
    unsigned int ColFlags; // 0x1C4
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

extern "C" UClass* D_10934E58;
extern "C" void __fastcall func_10566890(AActor* self, int edx, FFrame& Stack, void* const Result) {
    UMesh* NewMesh = 0;
    Stack.Step(Stack.Object, &NewMesh);
    int bKeepAnim = 0;
    Stack.Step(Stack.Object, &bKeepAnim);
    P_FINISH;
    if (self->Mesh != NewMesh) {
        self->Mesh = NewMesh;
        if (NewMesh && NewMesh->IsA((UClass*)&D_10934E58) && bKeepAnim) {
            self->Mesh->MeshGetInstance(self)->SetMesh(NewMesh);
        }
    }
}
