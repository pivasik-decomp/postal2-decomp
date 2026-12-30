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

extern FName D_107D6A40;
void __fastcall func_1046A460(UObject* self, int edx, int a, unsigned char b, float c, int d, float e, float f, int g) {
    struct { int a; unsigned char b; float c; int d; float e; float f; int g; } Parms;
    Parms.a = a;
    Parms.b = b;
    Parms.c = c;
    Parms.d = d;
    Parms.e = e;
    Parms.f = f;
    Parms.g = g;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A40, 0), &Parms, 0);
}
