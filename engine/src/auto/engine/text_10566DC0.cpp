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

extern "C" void __fastcall func_10566DC0(void* self, int edx, FFrame& Stack, void* const Result) {
    P_GET_VAR_UNINIT(FColor, A);
    P_GET_VAR(float, B);
    P_FINISH;
    A.R = (unsigned char)((float)A.R * B);
    A.G = (unsigned char)((float)A.G * B);
    A.B = (unsigned char)((float)A.B * B);
    *(FColor*)Result = A;
}
