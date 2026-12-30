class FName { public: int Index; };
class UFunction;
extern "C" FName D_1019D2F4;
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
    void eventProc(int a);
};
void AActor::eventProc(int a) {
    struct { int a; } Parms;
    Parms.a = a;
    ProcessEvent(FindFunctionChecked(D_1019D2F4, 0), &Parms, 0);
}
