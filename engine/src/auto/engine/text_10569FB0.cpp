/* Batch 225 - execSetRotation - 100.0% match */
struct FFrame;
struct FVector { float X, Y, Z; __declspec(dllimport) FVector(); FVector(float a, float b, float c) : X(a), Y(b), Z(c) {} };
struct FRotator { int Pitch, Yaw, Roll; __declspec(dllimport) FRotator(); };
struct FCheckResult {
    int Next, Actor;
    float LocationX, LocationY, LocationZ;
    float NormalX, NormalY, NormalZ;
    int Primitive;
    float Time;
    int Item, Material;
    FCheckResult(float InTime)
        : Next(0), Actor(0), LocationX(0), LocationY(0), LocationZ(0),
          NormalX(0), NormalY(0), NormalZ(0), Primitive(0), Time(InTime), Item(-1), Material(0) {}
};
struct UObject { virtual void v0(); };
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
};
struct AActor { char pad[0x84]; ULevel* XLevel; };

extern "C" void __fastcall func_10569FB0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    FRotator NewRotation;
    Stack.Step(Stack.Object, &NewRotation);
    P_FINISH;
    FCheckResult Hit(1.0f);
    ULevel* L = self->XLevel;
    *(int*)Result = L->MoveActor(self, FVector(0, 0, 0), NewRotation, Hit, 0, 0, 0, 0);
}
