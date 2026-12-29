/* Batch 222 - 100.0% exec* native */
struct FFrame;
struct FStateFrame { char pad[0x28]; int LatentAction; };
struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
struct FRotator {
    int Pitch, Yaw, Roll;
    __declspec(dllimport) FRotator();
    FRotator(int p, int y, int r) : Pitch(p), Yaw(y), Roll(r) {}
};
struct FColor { unsigned char B, G, R, A; };
struct FCheckResult {
    int Next;
    int Actor;
    float LocationX, LocationY, LocationZ;
    float NormalX, NormalY, NormalZ;
    float Time;
    int Item;
    int Material;
    FCheckResult() : Next(0), Actor(0), LocationX(0), LocationY(0), LocationZ(0),
                     NormalX(0), NormalY(0), NormalZ(1.0f), Time(-1.0f), Item(0), Material(0) {}
};
struct UObject {
    virtual void v0();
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
#define P_GET_VAR(typ, var) typ var = 0; Stack.Step(Stack.Object, &var)
#define P_GET_VAR_UNINIT(typ, var) typ var; Stack.Step(Stack.Object, &var)
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)

struct AActor {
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
    virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void SetBase(void* NewBase, FVector NewFloor, int bNotifyActor);
};
extern "C" void __fastcall func_10568EE0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    P_GET_VAR(void*, NewBase);
    FVector NewFloor(0.0f, 0.0f, 1.0f);
    Stack.Step(Stack.Object, &NewFloor);
    P_FINISH;
    self->SetBase(NewBase, NewFloor, 1);
}
