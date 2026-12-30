/* Engine Shard B Wave 2 - 100.0% match */
class FName {
public:
    int index;
    __declspec(dllimport) FName();
};
class UFunction;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
    char pad[0x2a0 - 4];
    int f2a0;
    int f2a4;
};
extern "C" FName D_107D6AA4;
struct Mod {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int IsActive();
    char pad[0x34 - 4];
    unsigned char state;
    char pad2[0x44 - 0x35];
    float t0;
    float t1;
    int pad3;
    int f50;
};
extern "C" int __fastcall func_1055EA60(Mod* self, int edx, float t, UObject* obj) {
    if (self->state == 2) {
        self->state = 3;
        return 0;
    }
    if (t > self->t0 && t <= self->t1) {
        self->state = 1;
    } else if (t > self->t1) {
        self->state = 2;
    }
    if (self->IsActive()) {
        struct { FName n; int a; int b; } parms;
        parms.n.index = self->f50;
        parms.a = obj->f2a0;
        parms.b = obj->f2a4;
        obj->ProcessEvent(obj->FindFunctionChecked(D_107D6AA4, 0), &parms, 0);
        return 0;
    }
    return 1;
}
