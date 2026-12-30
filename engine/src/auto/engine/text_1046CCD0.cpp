class FName { public: int i; };
class UFunction;
extern "C" FName D_107D6A88;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global);
};
extern "C" int __fastcall func_1046CCD0(UObject* self, int edx, int a) {
    struct { int a, ret; } Parms;
    Parms.a = a;
    Parms.ret = 0;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A88, 0), &Parms, 0);
    return Parms.ret;
}
