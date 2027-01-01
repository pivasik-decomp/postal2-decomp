/* 1 function from 0x104ECB20 to 0x104ECD4D, found by Ghidra. */
#include "common.h"

// --- repacked from @func_104ECB20@12 (0x104ECB20) ---
namespace repack_104ECB20 {
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    __declspec(dllimport) float SizeSquared() const;
    __declspec(dllimport) FVector SafeNormal() const;
};
struct FRotator {
    int Pitch, Yaw, Roll;
    __declspec(dllimport) FVector Vector();
};
struct FCheckResult2 {
    void* Next;
    void* Actor;
    char pad[0x28];
    FCheckResult2(float Time, void* InNext);
};
extern "C" { extern char D_107C30E0[]; }
class UClass;
class UObject {
public:
    virtual void v00() {}
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
struct LevelObj {
    char pad[0x2c4]; int TimeSeconds; char pad2[0x418 - 0x2c8]; class AActor* ControllerList;
};
struct XLevelObj {
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
    virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
    virtual void v90() {} virtual void v94() {} virtual void v98() {} virtual void v9c() {}
    virtual void va0() {} virtual void va4() {} virtual void va8() {} virtual void vac() {}
    virtual void vb0() {} virtual void vb4() {} virtual void vb8() {} virtual void vbc() {}
    virtual void vc0() {} virtual void vc4() {} virtual void vc8() {} virtual void vcc() {}
    virtual int vd0(FCheckResult2& Hit, class AActor* SourceActor, const FVector& End, const FVector& Start, unsigned int TraceFlags, FVector Extent);
};
class AActor : public UObject {
public:
    char pad0[0x44 - 0x4]; float f44;
    char pad1[0x80 - 0x48]; LevelObj* Level; XLevelObj* XLevel;
    char pad2[0xe0 - 0x88]; FVector Location; FRotator Rotation;
    char pad3[0x268 - 0xf8]; float SightRadius; float LastTime; unsigned int Flags;
    char pad4[0x278 - 0x274]; AActor* Target;
    char pad5[0x280 - 0x27c]; float DotThresh;
    char pad6[0x290 - 0x284]; AActor* NextController;
    char pad7[0x40c - 0x294]; AActor* Pawn;
    virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
    virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
    virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
    virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
    virtual void v90() {} virtual void v94() {} virtual void v98() {} virtual void v9c() {}
    virtual void va0() {} virtual void va4() {} virtual void va8() {} virtual void vac() {}
    virtual void vb0() {} virtual void vb4() {} virtual void vb8() {} virtual void vbc() {}
    virtual void vc0() {} virtual void vc4() {} virtual void vc8() {} virtual void vcc() {}
    virtual void vd0() {} virtual void vd4() {} virtual void vd8() {} virtual void vdc() {}
    virtual void ve0() {} virtual void ve4() {} virtual void ve8() {} virtual void vec() {}
    virtual void vf0() {} virtual void vf4() {} virtual void vf8() {} virtual void vfc() {}
    virtual void v100() {} virtual void v104() {} virtual void v108() {} virtual void v10c() {}
    virtual void v110() {} virtual void v114() {} virtual void v118() {} virtual void v11c() {}
    virtual void v120() {} virtual void v124() {} virtual void v128() {} virtual void v12c() {}
    virtual void v130() {} virtual void v134() {} virtual void v138() {} virtual void v13c() {}
    virtual void v140() {} virtual void v144() {} virtual void v148() {} virtual void v14c() {}
    virtual void v150() {} virtual void v154() {} virtual void v158() {} virtual void v15c() {}
    virtual AActor* v160();
    virtual void v164() {} virtual void v168() {} virtual void v16c() {}
    virtual int v170();
    void func_104ECA00(float dt);
    void func_1046B980(AActor* C);
    void func_104ECB20(float dt);
};
void AActor::func_104ECB20(float dt) {
    func_104ECA00(dt);
    if ((Flags & 1) && !(Flags & 2) && Target && Target->f44 >= LastTime) {
        for (AActor* C = Level->ControllerList; C; C = C->NextController) {
            if (C->v170()) {
                AActor* P = C->IsA((UClass*)D_107C30E0) ? C : 0;
                if ((P->v160()->Location - Location).SizeSquared() < SightRadius * SightRadius) {
                    FVector Dir = (Target->Location - P->Pawn->Location).SafeNormal();
                    if ((P->Rotation.Vector() | Dir) > DotThresh) {
                        FCheckResult2 Hit(1.0f, 0);
                        XLevelObj* XL = XLevel;
                        XL->vd0(Hit, this, Target->Location, P->Pawn->Location, 0x286, FVector(0.0f, 0.0f, 0.0f));
                        if (!Hit.Actor) {
                            func_1046B980(P);
                        }
                        break;
                    }
                    break;
                }
            }
        }
    }
    LastTime = *(float*)&Level->TimeSeconds;
}
}
