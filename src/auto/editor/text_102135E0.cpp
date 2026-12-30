class FName { public: int Index; };
class UFunction;
extern "C" FName D_1030B7EC;
class UObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
class AActor : public UObject {
public:
    int eventProc();
};
int AActor::eventProc() {
    struct { int ReturnValue; } Parms;
    Parms.ReturnValue = 0;
    ProcessEvent(FindFunctionChecked(D_1030B7EC, 0), &Parms, 0);
    return Parms.ReturnValue;
}
