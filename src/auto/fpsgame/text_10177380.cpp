/* 1 function from 0x10177380 to 0x101775DC, found by Ghidra. */
#include "common.h"

typedef unsigned long UBOOL;

struct FVector {
    float X, Y, Z;
    FVector operator*(float Scale) const {
        FVector r;
        r.X = X * Scale;
        r.Y = Y * Scale;
        r.Z = Z * Scale;
        return r;
    }
    FVector operator-(const FVector& V) const {
        FVector r;
        r.X = X - V.X;
        r.Y = Y - V.Y;
        r.Z = Z - V.Z;
        return r;
    }
};

class UClass {
public:
    unsigned char pad0[0x28];
    UClass* SuperClass;
};

class UObject {
public:
    unsigned char pad0[0x24];
    UClass* Class;
    __forceinline UBOOL IsACheck(UClass* SomeBase) const {
        for (UClass* TempClass = Class; TempClass; TempClass = TempClass->SuperClass)
            if (TempClass == SomeBase)
                return 1;
        return SomeBase == 0;
    }
};

struct PhysicsVolume {
    unsigned char pad0[0x348];
    unsigned char bWaterVolume;
};

class AActor : public UObject {
public:
    unsigned char pad28[0x3c - 0x28];
    unsigned char Physics;
    unsigned char pad3D[0xdc - 0x3d];
    PhysicsVolume* Volume;
    FVector Location;
    unsigned char padEC[0x1bc - 0xec];
    float CollisionRadius;
    float CollisionHeight;
};

class APawn : public AActor {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    unsigned char pad1C4[0x26c - 0x1c4];
    unsigned int bFlags;
    unsigned char pad270[0x278 - 0x270];
    float DesiredSpeed;
    unsigned char pad27C[0x320 - 0x27c];
    FVector Floor;

    static UClass* StaticClass() { return &PrivateStaticClass; }
    int __thiscall func_1017B0A0(FVector*, AActor*, float);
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
    unsigned int bBits0 : 6;
    unsigned int bAdjusting : 1;
    unsigned int bNoGoal : 1;
    unsigned int bBitsRest : 24;
    unsigned char pad27C[0x284 - 0x27c];
    FVector Dest284;
    unsigned char pad290[0x298 - 0x290];
    float MoveTimer;
    AActor* MoveTarget;
    FVector Destination;
    unsigned char pad2AC[0x3f8 - 0x2ac];
    float DestOffset;
};

extern "C" const double D_1018C3F0;

extern "C" void __fastcall func_10177380(AController* self, int edx_unused, void* Stack, void* const Result) {
    AActor* mt = self->MoveTarget;
    APawn* P = self->Pawn;
    if (!mt || !P || self->MoveTimer < 0.0f) {
        self->StateFramePtr->LatentAction = 0;
        return;
    }
    if (self->bNoGoal) {
        return;
    }
    if (self->bAdjusting) {
        self->bAdjusting = !P->func_1017B0A0(&self->Dest284, mt, self->DestOffset);
    }
    if (!self->bAdjusting && self->MoveTarget) {
        self->Destination = self->MoveTarget->Location;
        if (self->Pawn->Physics == 4 && self->MoveTarget->IsACheck(APawn::StaticClass())) {
            self->Destination.Z = (float)(self->MoveTarget->CollisionHeight * D_1018C3F0 + self->Destination.Z);
        } else if (self->Pawn->Physics == 9) {
            self->Destination = self->Destination - self->Pawn->Floor * self->MoveTarget->CollisionRadius;
        }
        float oldDesiredSpeed = self->Pawn->DesiredSpeed;
        if (P->func_1017B0A0(&self->Destination, self->MoveTarget, self->DestOffset)) {
            self->StateFramePtr->LatentAction = 0;
        }
        if (self->MoveTarget) {
            self->Destination = self->MoveTarget->Location;
            if (self->MoveTarget->IsACheck(APawn::StaticClass())) {
                self->Pawn->DesiredSpeed = oldDesiredSpeed;
                if (!(self->Pawn->bFlags & 0x1000u) && (self->MoveTarget->Volume->bWaterVolume & 0x20u)) {
                    self->MoveTimer = -1.0f;
                }
            }
        }
    }
}
