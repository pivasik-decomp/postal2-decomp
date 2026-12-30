class FName { public: int i; };
class UFunction;
extern "C" FName D_107D6B14;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global);
};
extern "C" void __fastcall func_10469A10(UObject* self, int edx, int a, int b) {
    struct { int a, b; } Parms;
    Parms.a = a;
    Parms.b = b;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6B14, 0), &Parms, 0);
}
