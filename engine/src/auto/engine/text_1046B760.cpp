class FName { public: int i; };
class UFunction;
class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector();
};
extern "C" FName D_107D6AF8;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global);
};
extern "C" void __fastcall func_1046B760(UObject* self, int edx, int a, FVector v) {
    struct { int a; FVector v; } Parms;
    Parms.a = a;
    Parms.v = v;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6AF8, 0), &Parms, 0);
}
