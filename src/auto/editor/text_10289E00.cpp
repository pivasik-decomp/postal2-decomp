
enum EName { NAME_None = 0 };
class __declspec(dllimport) FName { public: int Index; FName(EName); };
struct Q16 { int a, b, c, d; };
struct Q20 { int a, b, c, d, e; };
struct S { Q16 q; int f10; int f14; FName Name; int f1c; int f20; };
extern "C" void __fastcall func_10289E00(S* self, int, int arg) {
    Q20 q = { arg, 1, 0, 0, 0 };
    self->q = *(Q16*)&q;
    self->f14 = 0;
    self->f10 = 0;
    FName n(NAME_None);
    self->Name = n;
    self->f1c = 0;
    self->f20 = 0;
}
