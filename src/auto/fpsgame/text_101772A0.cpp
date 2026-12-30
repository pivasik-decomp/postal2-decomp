class FName { public: int Index; };
class UFunction;
extern "C" FName D_1019CDE0;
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
    void eventProc(float a);
};
void AActor::eventProc(float a) {
    struct { float a; } Parms;
    Parms.a = a;
    ProcessEvent(FindFunctionChecked(D_1019CDE0, 0), &Parms, 0);
}
