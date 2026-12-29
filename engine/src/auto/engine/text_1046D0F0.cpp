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
};
extern "C" FName D_107D6AA4;
extern "C" void __fastcall func_1046D0F0(UObject* self, int edx, int a, int b, int c) {
    struct { FName n; int b; int c; } parms;
    parms.n.index = a;
    parms.b = b;
    parms.c = c;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6AA4, 0), &parms, 0);
}
