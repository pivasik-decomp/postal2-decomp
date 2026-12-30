class FName { public: int Index; };
class UFunction;
class UObject {
public:
    virtual ~UObject();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
extern "C" FName D_107D6AA0;
struct P_1046A4E0 {
    int A;
    float ReturnValue;
};
class AActor : public UObject {
public:
    float __thiscall func_1046A4E0(int A);
};
float AActor::func_1046A4E0(int A) {
    P_1046A4E0 Parms;
    Parms.A = A;
    Parms.ReturnValue = 0.0f;
    ProcessEvent(FindFunctionChecked(D_107D6AA0, 0), &Parms);
    return Parms.ReturnValue;
}
