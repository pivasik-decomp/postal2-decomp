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
extern "C" {
    extern FName g_Name;
}

extern "C" int __fastcall func_10177110(UObject* self, int _edx) {
    struct { int ReturnValue; } Parms;
    Parms.ReturnValue = 0;
    self->ProcessEvent(self->FindFunctionChecked(g_Name, 0), &Parms);
    return Parms.ReturnValue;
}
