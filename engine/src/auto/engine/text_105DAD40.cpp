class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" char D_1093EF38[];
UObject* __cdecl func_105DAD40(UObject* Obj) {
    return (Obj && Obj->IsA((UClass*)D_1093EF38)) ? Obj : 0;
}
