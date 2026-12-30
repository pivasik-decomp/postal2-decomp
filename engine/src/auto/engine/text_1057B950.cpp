/* 1 function from 0x1057B950 to 0x1057BA24 */
#include "common.h"

enum EName { NAME_None = 0 };

class __declspec(dllimport) FName {
public:
    s32 Index;
    FName(EName e);
    int operator==(const FName& Other) const;
};

class __declspec(dllimport) FCoords {
public:
    u8 data[0x30];
    FCoords operator*(const FCoords& Other) const;
};

class __declspec(dllimport) FGlobalMath {
public:
    u8 pad[0x18];
    FCoords UnitCoords;
};
extern __declspec(dllimport) FGlobalMath GMath;

struct MeshObj {
    u8 pad[0x2A8];
    FName* TagAliases;
    s32 TagAliasesNum;
    s32 TagAliasesMax;
    FName* TagBones;
};

struct SkelMeshInst {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual MeshObj* GetMesh(); // 0x90

    u8 pad4[0xB0 - 4];
    FCoords* SpaceBases;
    s32 SpaceBasesNum;
    s32 SpaceBasesMax;
    FCoords MeshToWorld;

    s32 __thiscall MatchRefBone(FName Name);
    FCoords __thiscall func_1057B950(FName Tag);
};

FCoords __thiscall SkelMeshInst::func_1057B950(FName Tag) {
    MeshObj* mesh = GetMesh();
    FName bone(NAME_None);
    for (s32 i = 0; i < mesh->TagAliasesNum; i++) {
        if (mesh->TagAliases[i].operator==(Tag)) {
            bone = mesh->TagBones[i];
            break;
        }
    }
    s32 idx = MatchRefBone(bone);
    if (idx > -1 && SpaceBasesNum && idx < SpaceBasesNum)
        return SpaceBases[idx] * MeshToWorld;
    return GMath.UnitCoords;
}
