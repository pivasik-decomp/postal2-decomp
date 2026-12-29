/* 2 functions from 0x10177620 to 0x10177C21, found by Ghidra. */
#include "common.h"

enum EName {};
typedef unsigned long UBOOL;

struct FVector {
    float X, Y, Z;
};

class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(EName, const wchar_t*, ...);
};

class UObject {
};

struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);

__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) extern int GActorBase;
__declspec(dllimport) extern int GObjectBase;
__declspec(dllimport) extern Native GNatives[];

struct FFrame {
    unsigned char pad0[8];
    UObject* Object;
    unsigned char* Code;
    inline void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

class UReachSpec {
public:
    unsigned char pad0[0x34];
    int CollisionRadius;
    int CollisionHeight;
    int reachFlags;
    int MaxLandingVelocity;
    unsigned char pad44[4];
    unsigned char bPruned;
};

class ANavigationPoint {
public:
    unsigned char pad0[0x2b4];
    unsigned int navFlags;
    __declspec(dllimport) UBOOL __thiscall eventSuggestMovePreparation(class APawn*);
    __declspec(dllimport) UReachSpec* __thiscall GetReachSpecTo(ANavigationPoint*);
};

class AActor {
public:
    unsigned char pad0[0xe0];
    FVector Location;
};

class APawn : public AActor {
public:
    unsigned char padEC[0x1bc - 0xec];
    float CollisionRadius;
    float CollisionHeight;
    unsigned char pad1C4[0x26c - 0x1c4];
    unsigned int bFlags;
    unsigned char pad270[0x278 - 0x270];
    float DesiredSpeed;
    float MaxDesiredSpeed;
    unsigned char pad280[0x2a0 - 0x280];
    ANavigationPoint* Anchor;
    float DesiredSpeed2;
    float Serp2;
    unsigned char pad2AC[0x2ec - 0x2ac];
    float MaxFallSpeed;
    unsigned char pad2F0[0x500 - 0x2f0];
    int MoveTimer500;
    int MoveTimer504;

    __declspec(dllimport) void __thiscall eventSetWalking(unsigned long);
    __declspec(dllimport) void __thiscall ClearSerpentine();
    __declspec(dllimport) int __thiscall ValidAnchor();
    __declspec(dllimport) int __thiscall calcMoveFlags();
    void __thiscall func_1017B0A0(FVector*, AActor*, float);
};

struct StateFrame {
    unsigned char pad0[0x28];
    int LatentAction;
};

class AController {
public:
    unsigned char pad0[0xc];
    StateFrame* StateFramePtr;
    unsigned char pad10[0x268 - 0x10];
    APawn* Pawn;
    unsigned char pad26C[0x278 - 0x26c];
    unsigned int ctrlFlags;
    unsigned char pad27C[0x284 - 0x27c];
    FVector Dest284;
    unsigned char pad290[0x298 - 0x290];
    int MoveTimer;
    AActor* MoveTarget;
    FVector Destination;
    FVector FocalPoint;
    AActor* Focus;
    unsigned char pad2BC[0x34c - 0x2bc];
    UReachSpec* CurrentPath;
    unsigned char pad350[0x3f8 - 0x350];
    float DestOffset;

    __declspec(dllimport) void __thiscall eventPrepareForMove(ANavigationPoint*, UReachSpec*);
};

extern "C" {
    extern const wchar_t D_1018C2E8[];
    ANavigationPoint* __cdecl func_101775E0(AActor*);
}

extern "C" void __fastcall func_10177620(AController* self, int edx_unused, FFrame& Stack, void* const Result) {
    FVector Dest;
    Stack.Step(Stack.Object, &Dest);
    AActor* ViewFocus = 0;
    Stack.Step(Stack.Object, &ViewFocus);
    float Offset = 50.0f;
    Stack.Step(Stack.Object, &Offset);
    float MaxSpeed = 1.0f;
    Stack.Step(Stack.Object, &MaxSpeed);
    UBOOL bShouldWalk = 0;
    Stack.Step(Stack.Object, &bShouldWalk);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }

    APawn* P = self->Pawn;
    if (!P) {
        GLog->Logf((EName)0x2fb, D_1018C2E8);
    }
    if (self->Pawn) {
        if (bShouldWalk != ((self->Pawn->bFlags >> 2) & 1)) {
            self->Pawn->eventSetWalking(bShouldWalk);
        }
        self->MoveTarget = 0;
        self->Pawn->bFlags &= ~0x200u;
        float mds = self->Pawn->MaxDesiredSpeed;
        float sp = (0.0f > mds) ? 0.0f : (MaxSpeed > mds ? mds : MaxSpeed);
        self->Pawn->DesiredSpeed = sp;
        if (GActorBase < 0 || GObjectBase < 0) {
            self->Pawn->DesiredSpeed = 0.0f;
        }
        self->Pawn->DesiredSpeed2 = 0.0f;
        self->Pawn->Serp2 = 0.0f;
        self->Focus = ViewFocus;
        self->MoveTimer = P->MoveTimer504;
        self->DestOffset = Offset;
        self->StateFramePtr->LatentAction = 0x4fc;
        self->Destination = Dest;
        if (!self->Focus) {
            self->FocalPoint = Dest;
        }
        self->ctrlFlags &= ~0x40u;
        self->CurrentPath = 0;
        self->Pawn->ClearSerpentine();
        self->ctrlFlags &= ~0x8u;
        self->Dest284 = self->Destination;
        P->func_1017B0A0(&self->Destination, 0, self->DestOffset);
    }
}

extern "C" void __fastcall func_10177880(AController* self, int edx_unused, FFrame& Stack, void* const Result) {
    AActor* NewTarget = 0;
    Stack.Step(Stack.Object, &NewTarget);
    AActor* ViewFocus = NewTarget;
    Stack.Step(Stack.Object, &ViewFocus);
    float Offset = 50.0f;
    Stack.Step(Stack.Object, &Offset);
    float MaxSpeed = 1.0f;
    Stack.Step(Stack.Object, &MaxSpeed);
    float DesiredSpeed2 = 0.0f;
    Stack.Step(Stack.Object, &DesiredSpeed2);
    UBOOL bShouldStrafe = 0;
    Stack.Step(Stack.Object, &bShouldStrafe);
    UBOOL bShouldWalk = 0;
    Stack.Step(Stack.Object, &bShouldWalk);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }

    if (!NewTarget) return;
    APawn* P = self->Pawn;
    if (!P) return;

    if (bShouldWalk != ((P->bFlags >> 2) & 1)) {
        P->eventSetWalking(bShouldWalk);
    }
    self->Pawn->bFlags &= ~0x200u;
    float mds = self->Pawn->MaxDesiredSpeed;
    float sp = (0.0f > mds) ? 0.0f : (MaxSpeed > mds ? mds : MaxSpeed);
    self->Pawn->DesiredSpeed = sp;
    if (GActorBase < 0 || GObjectBase < 0) {
        self->Pawn->DesiredSpeed = 0.0f;
    }
    self->Focus = ViewFocus;
    self->MoveTarget = NewTarget;
    self->MoveTimer = P->MoveTimer500;
    self->DestOffset = Offset;
    self->Destination = NewTarget->Location;
    self->StateFramePtr->LatentAction = 0x4fe;
    self->ctrlFlags &= ~0x40u;
    self->Dest284 = self->Destination;
    self->Pawn->ClearSerpentine();
    self->ctrlFlags = (self->ctrlFlags & ~0x8u) | ((bShouldStrafe & 1u) << 3);
    ANavigationPoint* Nav = func_101775E0(NewTarget);
    self->CurrentPath = 0;
    if (Nav) {
        if (Nav->navFlags & 0x200u) {
            Nav->eventSuggestMovePreparation(self->Pawn);
        }
        if (self->Pawn->ValidAnchor()) {
            UReachSpec* spec = self->Pawn->Anchor->GetReachSpecTo(Nav);
            self->CurrentPath = spec;
            if (spec) {
                if ((spec->bPruned & 1) && (Nav->navFlags & 0x8000u)) {
                    Nav->eventSuggestMovePreparation(self->Pawn);
                } else {
                    int maxFall = (int)self->Pawn->MaxFallSpeed;
                    int moveFlags = self->Pawn->calcMoveFlags();
                    UReachSpec* cp = self->CurrentPath;
                    APawn* p2 = self->Pawn;
                    if (cp->CollisionRadius < (int)p2->CollisionRadius ||
                        cp->CollisionHeight < (int)p2->CollisionHeight ||
                        (cp->reachFlags & moveFlags) != cp->reachFlags ||
                        cp->MaxLandingVelocity > maxFall) {
                        self->eventPrepareForMove(Nav, cp);
                    }
                }
            }
        }
    }
    self->Pawn->DesiredSpeed2 = (DesiredSpeed2 == 0.0f) ? 0.0f : DesiredSpeed2;
    self->Pawn->Serp2 = 0.0f;
    if (!(self->ctrlFlags & 0x80u)) {
        P->func_1017B0A0(&self->Destination, self->MoveTarget, self->DestOffset);
    }
}
