
class UClass;
class __declspec(dllimport) UObject { public: UClass* GetClass() const; };
class __declspec(dllimport) UClass { public: static UClass* __cdecl StaticClass(); };
extern "C" void* __cdecl D_102026D0(UObject*);
struct Q16 { int a, b, c; UClass* d; };
struct Q20 {
    int a, b, c; UClass* d; int e;
    Q20(int x) : a(x), b(0), c(0), d(0), e(0) {}
};
struct FProp { Q16 q; void* f10; int f14; char pad[0xA4 - 0x18]; UObject* Obj; };
extern "C" void __fastcall func_1028D560(FProp* self, int, UObject* obj) {
    Q20 q(5);
    q.b = 1;
    q.c = 0;
    self->f10 = 0; q.d = 0; Q16* dst = &self->q; *dst = *(Q16*)&q; self->f10 = 0;
    self->q.d = obj ? obj->GetClass() : 0;
    self->Obj = obj;
    self->f14 = 3;
    if (self->q.d == UClass::StaticClass())
        self->f10 = D_102026D0(obj);
}
