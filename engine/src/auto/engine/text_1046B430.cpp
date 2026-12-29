/* Engine Shard B Wave 2 - 100.0% match */
class FName {
public:
    int index;
};
class FVector {
public:
    float x, y, z;
    __declspec(dllimport) FVector();
};
class UFunction;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
extern "C" FName D_107D6A68;
extern "C" void __fastcall func_1046B430(UObject* self, int edx, FVector v, int a) {
    struct { FVector v; int a; } parms;
    parms.v = v;
    parms.a = a;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A68, 0), &parms, 0);
}
