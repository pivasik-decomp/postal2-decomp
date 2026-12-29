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
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator^(const FVector& V) const {
        return FVector(Y * V.Z - Z * V.Y, Z * V.X - X * V.Z, X * V.Y - Y * V.X);
    }
};
struct UObject {
    void execCross_VectorVector(FFrame& Stack, void* const Result);
};
void UObject::execCross_VectorVector(FFrame& Stack, void* const Result) {
    FVector A; Stack.Step(Stack.Object, &A);
    FVector B; Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) { Stack.Code++; GDebugInfo(Stack.Object, Stack, 0); }
    *(FVector*)Result = A ^ B;
}
