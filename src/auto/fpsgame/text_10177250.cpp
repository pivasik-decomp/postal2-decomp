class FName { public: int Index; };
class UFunction;
class UObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
extern "C" { extern FName g_Name; }
#pragma pack(push, 4)
struct s3 { int a, b, c; };
struct Parms_t { int a; s3 b; };
#pragma pack(pop)
extern "C" void __fastcall func_10177250(UObject* self, int _edx, int a, s3 b) {
    Parms_t Parms; Parms.a = a; Parms.b = b;
    self->ProcessEvent(self->FindFunctionChecked(g_Name, 0), &Parms);
}
