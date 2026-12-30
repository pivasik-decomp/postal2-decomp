
struct FFrame;
struct UFunction;
struct FName { int Index; };
struct FStateFrame {
    char Pad[0x28];
    int LatentAction;
};
struct UObject {
    void Dummy();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* UnusedResult = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
    __declspec(dllimport) FStateFrame* GetStateFrame();
};
typedef void (UObject::*NativeFn)(FFrame&, void* const);
extern __declspec(dllimport) NativeFn GNatives[];
extern "C" FName _D_107D6B1C;

struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    __declspec(dllimport) float Size() const;
};

struct APawn : UObject {
    char Pad0[0xdc];
    FVector Location;
    char Pad1[0x180];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int bIsWalking : 1;
    unsigned int b3 : 6;
    unsigned int bJump : 1;
    char Pad2[0x08];
    float DesiredSpeed;
    float MaxDesiredSpeed;
    char Pad3[0x24];
    int unk2a4;
    int unk2a8;
    void func_1051DBC0(float dist);
    void func_10514F20();
    void func_1051C450(FVector* Dest, int Flag);
};

struct FFrame {
    char Pad0[0x08];
    UObject* Object;
    unsigned char* Code;
    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

struct AController : UObject {
    char Pad0[0x264];
    APawn* Pawn;
    char Pad1[0x0c];
    unsigned int c0 : 3;
    unsigned int bMoveToNearest : 1;
    unsigned int c1 : 2;
    unsigned int bAdjusting : 1;
    char Pad2[0x08];
    FVector FocalPoint2;
    char Pad3[0x0c];
    int MoveTimer;
    FVector Destination;
    FVector FocalPoint;
    UObject* Focus;
    char Pad4[0x90];
    int MoveTarget;
    void execMoveTo(FFrame& Stack, void* const Result);
};

void AController::execMoveTo(FFrame& Stack, void* const Result) {
    FVector dest;
    Stack.Step(Stack.Object, &dest);
    UObject* focus = 0;
    Stack.Step(Stack.Object, &focus);
    float speed = 1.0f;
    Stack.Step(Stack.Object, &speed);
    int bShouldWalk = 0;
    Stack.Step(Stack.Object, &bShouldWalk);
    Stack.Code++;
    if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);
    if (!Pawn) return;
    APawn* P = Pawn;
    if (bShouldWalk != (int)P->bIsWalking) {
        struct { int bWalk; } Parms;
        Parms.bWalk = bShouldWalk;
        P->ProcessEvent(P->FindFunctionChecked(_D_107D6B1C, 0), &Parms, 0);
    }
    float dist = (dest - Pawn->Location).Size();
    MoveTimer = 0;
    Pawn->bJump = 0;
    float MaxS = Pawn->MaxDesiredSpeed;
    Pawn->DesiredSpeed = (0.0f > MaxS) ? 0.0f : (speed > MaxS ? MaxS : speed);
    Pawn->unk2a4 = 0;
    Pawn->unk2a8 = 0;
    Focus = focus;
    Pawn->func_1051DBC0(dist);
    GetStateFrame()->LatentAction = 0x1f5;
    Destination = dest;
    if (!Focus) FocalPoint = dest;
    bAdjusting = 0;
    MoveTarget = 0;
    Pawn->func_10514F20();
    bMoveToNearest = 0;
    FocalPoint2 = Destination;
    Pawn->func_1051C450(&Destination, 0);
}
