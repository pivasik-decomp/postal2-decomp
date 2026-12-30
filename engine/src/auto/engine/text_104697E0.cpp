enum EName { NAME_None = 0 };
enum EFindName { FNAME_Find = 0, FNAME_Add = 1 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName();
    __declspec(dllimport) FName(EName);
    __declspec(dllimport) FName(const wchar_t*, EFindName);
};
class UFunction;
class UObject {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void ProcessEvent(UFunction*, void*, void*);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
};

extern FName D_107D6A0C;
int __fastcall func_104697E0(UObject* self, int edx, int a, int b) {
    struct { int a; int b; int ret; } Parms;
    Parms.a = a;
    Parms.b = b;
    Parms.ret = 0;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A0C, 0), &Parms, 0);
    return Parms.ret;
}
