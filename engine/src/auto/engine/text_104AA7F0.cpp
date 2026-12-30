
struct UClass;

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator*(float s) const { return FVector(X*s, Y*s, Z*s); }
    FVector operator-(const FVector& v) const { return FVector(X-v.X, Y-v.Y, Z-v.Z); }
    FVector& operator-=(const FVector& v) { X -= v.X; Y -= v.Y; Z -= v.Z; return *this; }
};

struct FStateFrame {
    char Pad[0x28];
    int LatentAction; // +0x28
};

struct __declspec(dllimport) UObject {
    int IsA(UClass* SomeBaseClass) const;
    FStateFrame* GetStateFrame();
};

extern "C" UClass _D_1091D770;
extern "C" const double _D_1065D200;

struct ALevelInfo {
    char Pad[0x348];
    unsigned int Flags348; // +0x348
};

struct AActor : UObject {
    char Pad00[0xDC];
    ALevelInfo* Level;     // +0xDC
    FVector Location;      // +0xE0
    char PadEC[0xD0];
    float CollisionRadius; // +0x1BC
    float CollisionHeight; // +0x1C0
};

struct APawn : UObject {
    char Pad00[0x3C];
    unsigned char Physics;  // +0x3C
    char Pad3D[0x22F];
    unsigned int Flags26C;  // +0x26C
    char Pad270[0x08];
    float DesiredSpeed;     // +0x278
    char Pad27C[0xA4];
    FVector Dir320;         // +0x320

    int __thiscall Reachable(FVector* Dest, AActor* Target);
};

struct AController : UObject {
    char Pad00[0x268];
    APawn* Pawn;            // +0x268
    char Pad26C[0x0C];
    unsigned int bPad : 6;
    unsigned int bPrepareMove : 1; // 0x40 at +0x278
    unsigned int bAdjusting : 1;   // 0x80 at +0x278
    unsigned int bRest : 24;
    char Pad27C[0x08];
    FVector AdjustLoc;      // +0x284
    char Pad290[0x08];
    float MoveTimer;        // +0x298
    AActor* MoveTarget;     // +0x29C
    FVector Destination;    // +0x2A0

    void PollMoveToward_104AA7F0(int a, int b);
};

void AController::PollMoveToward_104AA7F0(int a, int b) {
    if (!MoveTarget || !Pawn || MoveTimer < 0.0f) {
        GetStateFrame()->LatentAction = 0;
        return;
    }
    if (bAdjusting) {
        return;
    }
    if (bPrepareMove) {
        bPrepareMove = !Pawn->Reachable(&AdjustLoc, MoveTarget);
    }
    if (bPrepareMove || !MoveTarget) {
        return;
    }

    Destination = MoveTarget->Location;
    if (Pawn->Physics == 4 && MoveTarget->IsA(&_D_1091D770)) {
        Destination.Z = (float)(Destination.Z + MoveTarget->CollisionHeight * _D_1065D200);
    } else if (Pawn->Physics == 9) {
        Destination = Destination - Pawn->Dir320 * MoveTarget->CollisionRadius;
    }

    float OldSpeed = Pawn->DesiredSpeed;
    FVector Dest = Destination;
    if (Pawn->Reachable(&Dest, MoveTarget)) {
        GetStateFrame()->LatentAction = 0;
    }
    if (MoveTarget) {
        Destination = MoveTarget->Location;
        if (MoveTarget->IsA(&_D_1091D770)) {
            Pawn->DesiredSpeed = OldSpeed;
            if (!(Pawn->Flags26C & 0x1000) && (MoveTarget->Level->Flags348 & 0x20)) {
                MoveTimer = -1.0f;
            }
        }
    }
}
