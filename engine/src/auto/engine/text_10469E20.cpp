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

extern FName D_107D6A48;
void __fastcall func_10469E20(UObject* self, int edx, int a, int b, int c, int d, int e) {
    struct { int a, b, c, d, e; } Parms;
    Parms.a = a;
    Parms.b = b;
    Parms.c = c;
    Parms.d = d;
    Parms.e = e;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A48, 0), &Parms, 0);
}
