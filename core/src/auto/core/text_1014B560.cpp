typedef unsigned char BYTE;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result) {
        INT B = *Code++;
        GNatives[B](Context, *this, Result);
    }
};
struct FRotator {
    INT Pitch, Yaw, Roll;
    FRotator(INT InPitch, INT InYaw, INT InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    INT IsZero() const { return (Pitch & 0xFFFF) == 0 && (Yaw & 0xFFFF) == 0 && (Roll & 0xFFFF) == 0; }
};
struct UObject {
    void execRotatorToBool(FFrame& Stack, void* const Result);
};
void UObject::execRotatorToBool(FFrame& Stack, void* const Result) {
    FRotator A(0, 0, 0); Stack.Step(Stack.Object, &A);
    *(INT*)Result = !A.IsZero();
}
