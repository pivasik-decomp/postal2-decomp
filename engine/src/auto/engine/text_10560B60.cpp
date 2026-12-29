/* Batch 229 - text_10560B60 */
struct FStateFrame { char pad[0x28]; int LatentAction; };
class UObject {
public:
    __declspec(dllimport) FStateFrame* GetStateFrame();
};
struct UMeshInstance {
    char pad[0xE8];
    virtual int vE8(int ch);
    virtual int vEC(int ch);
    virtual void vF0(int ch);
};
struct AActor;
struct UMesh {
    char pad[0x8C];
    virtual UMeshInstance* MeshGetInstance(const AActor* Actor);
};
struct AActor : public UObject {
    char pad0[0x6C];
    UMesh* Mesh;
    char pad1[0xB8 - 0x70];
    float fB8;
    char pad2[0x14C - 0xBC];
    UMesh* Mesh2;
    int helper(int ch);
};
struct UMeshReal {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(const AActor*);
};
struct UMeshInstReal {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4();
    virtual int vE8(int ch);
    virtual int vEC(int ch);
    virtual void vF0(int ch);
};
struct AActorFixed : public UObject {
    char pad0[0x6C - 0];
    UMeshInstReal* MeshInst;
    char pad1[0xB8 - 0x70];
    float fB8;
    char pad2[0x14C - 0xBC];
    UMeshReal* Mesh;
    int helper(int ch);
};

extern "C" void __fastcall func_10560B60(AActorFixed* self, int edx) {
    if (self->Mesh) {
        self->Mesh->v8C((const AActor*)self);
        if (self->MeshInst->vE8((int)self->fB8)) {
            self->MeshInst->vF0((int)self->fB8);
        }
        if (self->helper((int)self->fB8) && !self->MeshInst->vEC((int)self->fB8)) {
            self->GetStateFrame()->LatentAction = 0x181;
        }
    }
}
