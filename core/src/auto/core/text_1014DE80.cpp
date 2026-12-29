typedef unsigned char BYTE;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern Native GDebugInfo;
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
    FRotator() {}
    FRotator(INT InPitch, INT InYaw, INT InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator Normalize() {
        Pitch &= 0xFFFF;
        if (Pitch > 32767)
            Pitch -= 65536;
        Roll &= 0xFFFF;
        if (Roll > 32767)
            Roll -= 65536;
        Yaw &= 0xFFFF;
        if (Yaw > 32767)
            Yaw -= 65536;
        return *this;
    }
};
struct UObject {
    void execNormalize(FFrame& Stack, void* const Result);
};
void UObject::execNormalize(FFrame& Stack, void* const Result) {
    FRotator A; Stack.Step(Stack.Object, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) { Stack.Code++; GDebugInfo(Stack.Object, Stack, 0); }
    *(FRotator*)Result = A.Normalize();
}
