class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
extern UClass D_1091D770;
struct Checker {
    int IsTarget(UObject* Obj) {
        return Obj && Obj->IsA(&D_1091D770);
    }
};
int force_104AAC70(Checker* c, UObject* o) { return c->IsTarget(o); }
