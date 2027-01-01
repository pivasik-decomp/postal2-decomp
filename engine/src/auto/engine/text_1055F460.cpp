/* 1055F460 */
#include "common.h"

// --- repacked from text_1055F460.obj (0x1055F460) ---
__declspec(dllimport) f32 GAudioMaxRadiusMultiplier;

class FVector {
public:
    f32 X, Y, Z;
    FVector() {}
    FVector(f32 x, f32 y, f32 z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    __declspec(dllimport) f32 SizeSquared() const;
};

struct FPointRegion {
    s32 Zone;
    s32 iLeaf;
    u8 ZoneNumber;
    u8 p0, p1, p2;
    FPointRegion() {}
};

struct AActor {
    u8 pad0[0xe0];
    FVector Location;
    u8 pad1[0xc6];
    u8 RegionZoneNumber;
};

struct UModel {
    FPointRegion func_105D3610(s32 iNode, FVector Location);
};

struct ULevel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60();
    virtual s32 SingleLineCheck(FVector, FVector, AActor*, s32);
    virtual f32 IsZoneVisible(s32, s32);

    u8 pad0[0x88];
    UModel* Model;
};

struct C_1055F460 {
    u8 pad0[0x80];
    s32 iNode;
    ULevel* Level;

    s32 func_1055F460(FVector Loc, AActor* Actor, f32 Radius, s32 bUnused);
};

s32 C_1055F460::func_1055F460(FVector Loc, AActor* Actor, f32 Radius, s32 bUnused) {
    if (!Level->SingleLineCheck(Actor->Location, Loc, Actor, Actor->RegionZoneNumber)) {
        FPointRegion R1 = Level->Model->func_105D3610(iNode, Loc);
        FPointRegion R2 = Level->Model->func_105D3610(iNode, Actor->Location);
        Radius *= Level->IsZoneVisible(R1.ZoneNumber, R2.ZoneNumber);
    }
    Radius *= GAudioMaxRadiusMultiplier;
    FVector Delta = Loc - Actor->Location;
    return Delta.SizeSquared() < Radius * Radius;
}
