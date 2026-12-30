class FName { public: int Index; };
class UFunction;
extern "C" FName D_107303B4;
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
    void eventProc(int a, int b);
};
void AActor::eventProc(int a, int b) {
    struct { int a; int b; } Parms;
    Parms.a = a;
    Parms.b = b;
    ProcessEvent(FindFunctionChecked(D_107303B4, 0), &Parms, 0);
}
