enum EName { NAME_None = 0 };
class FName {
public:
    int i;
    __declspec(dllimport) FName(EName e);
};
class UFunction;
extern "C" FName D_107D6938;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Func, void* Parms, void* Result);
    __declspec(dllimport) int IsProbing(FName ProbeName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global);
};
extern "C" void __fastcall func_1046B6F0(UObject* self, int edx, int arg) {
    struct { int a; } Parms;
    if (self->IsProbing((EName)0x138)) {
        Parms.a = arg;
        self->ProcessEvent(self->FindFunctionChecked(D_107D6938, 0), &Parms, 0);
    }
}
