/* Engine Shard B - 100.0% match */
class FName {
public:
    int index;
};
class UFunction;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
extern "C" FName D_107D6A30;
extern "C" int __fastcall func_1046CB60(UObject* self, int edx, int a, int b) {
    struct { int a; int b; int ret; } parms;
    parms.a = a;
    parms.b = b;
    parms.ret = 0;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A30, 0), &parms, 0);
    return parms.ret;
}
