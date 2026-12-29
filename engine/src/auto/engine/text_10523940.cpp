/* Batch 224 - 100.0% exec* native */
struct FFrame;
struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
struct FRotator {
    int Pitch, Yaw, Roll;
    __declspec(dllimport) FRotator();
};
struct FCheckResult {
    int Next;
    int Actor;
    float LocationX, LocationY, LocationZ;
    float NormalX, NormalY, NormalZ;
    float Time;
    int Item;
    int Material;
    int Primitive;
    FCheckResult(float InTime)
        : Next(0), Actor(0), LocationX(0), LocationY(0), LocationZ(0),
          NormalX(0), NormalY(0), NormalZ(0), Time(InTime), Item(-1), Material(0), Primitive(0) {}
};
struct FCR_3C {
    int Next;
    int Actor;
    float LocationX, LocationY, LocationZ;
    float NormalX, NormalY, NormalZ;
    float Time;
    int Item;
    int Material;
    int Primitive;
    FCR_3C() : Next(0), Actor(0), LocationX(0), LocationY(0), LocationZ(0),
               NormalX(0), NormalY(0), NormalZ(1.0f), Time(-1.0f), Item(0), Material(0), Primitive(0) {}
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
#define P_GET_VAR(typ, var) typ var = 0; Stack.Step(Stack.Object, &var)
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)

struct AActor {
    char pad[0x1DC];
    unsigned int Flags;
    int __thiscall MoveSmooth(FVector Delta);
};
extern "C" void __fastcall func_10523940(AActor* self, int edx, FFrame& Stack, void* const Result) {
    FVector Delta;
    Stack.Step(Stack.Object, &Delta);
    P_FINISH;
    self->Flags &= ~0x200u;
    *(int*)Result = self->MoveSmooth(Delta);
}
