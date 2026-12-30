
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
extern "C" FName D_107D6B5C;
struct P_10469F20 {
    int A;
    int B;
    int C;
};
class AActor : public UObject {
public:
    void __thiscall func_10469F20(int A, int B, int C);
};
void AActor::func_10469F20(int A, int B, int C) {
    P_10469F20 Parms;
    Parms.A = A;
    Parms.B = B;
    Parms.C = C;
    ProcessEvent(FindFunctionChecked(D_107D6B5C, 0), &Parms);
}
