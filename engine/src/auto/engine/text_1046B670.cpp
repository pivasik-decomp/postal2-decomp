class FName { public: int i; };
class UFunction;
extern "C" FName D_107D6A9C;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global);
};
extern "C" void __fastcall func_1046B670(UObject* self, int edx, int arg) {
    struct { int a; } Parms;
    Parms.a = arg;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A9C, 0), &Parms, 0);
}
