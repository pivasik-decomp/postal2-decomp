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

extern FName D_107D6AA4;
struct Obj46D0F0 : public UObject {
    void func_1046D0F0(FName n, int a, int b);
};
void Obj46D0F0::func_1046D0F0(FName n, int a, int b) {
    struct { FName n; int a; int b; } Parms;
    Parms.n = n;
    Parms.a = a;
    Parms.b = b;
    ProcessEvent(FindFunctionChecked(D_107D6AA4, 0), &Parms, 0);
}
