/* Engine Shard B - 100.0% match */
struct FVec3 { float x, y, z; };
class UClass;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass* D_107B99F0;
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void Notify();
    char pad[0xe0 - 4];
    FVec3 pos;
    FVec3 rot;
};
struct ParamObj : UObject {
    char pad[0xe0];
    FVec3 pos;
    FVec3 rot;
};
struct SelfObj {
    char pad[0x30];
    Target* target;
    char pad2[0xf0 - 0x34];
    int f_f0;
    int f_f4;
    ParamObj* f_f8;
};
extern "C" void __fastcall func_1045EF90(SelfObj* self, int edx, ParamObj* obj) {
    if (!self->f_f0 && !self->f_f4) {
        return;
    }
    if (self->f_f4 && obj && !obj->IsA((UClass*)&D_107B99F0)) {
        self->f_f8 = 0;
        return;
    }
    self->f_f8 = obj;
    if (obj) {
        self->target->pos = obj->pos;
        self->target->rot = obj->rot;
        self->target->Notify();
    }
}
