
class UFunction;
struct FName { int i; };
extern FName GName;
class __declspec(dllimport) UObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result = 0);
    UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
class UObj : public UObject {
public:
    void eventCall(int a, int b, int c, int d);
};
void UObj::eventCall(int a, int b, int c, int d) {
    struct { int a, b, c, d; } Parms;
    Parms.a = a; Parms.b = b; Parms.c = c; Parms.d = d;
    ProcessEvent(FindFunctionChecked(GName, 0), &Parms, 0);
}
