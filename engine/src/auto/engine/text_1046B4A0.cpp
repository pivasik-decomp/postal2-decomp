enum EName { NAME_Probe = 0x161 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName N);
};
class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector();
};
class UFunction;
class UObject {
public:
    virtual ~UObject();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) int IsProbing(FName ProbeName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
extern "C" FName D_107D69A8;
struct P_1046B4A0 {
    FVector A;
    int B;
    int ReturnValue;
};
class AActor : public UObject {
public:
    int __thiscall func_1046B4A0(FVector A, int B);
};
int AActor::func_1046B4A0(FVector A, int B) {
    P_1046B4A0 Parms;
    Parms.ReturnValue = 0;
    if (IsProbing(NAME_Probe)) {
        Parms.A = A;
        Parms.B = B;
        ProcessEvent(FindFunctionChecked(D_107D69A8, 0), &Parms);
    }
    return Parms.ReturnValue;
}
