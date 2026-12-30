class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UFloatProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UFloatProperty* __cdecl func_104D6880(UObject* Obj) {
    if (Obj && Obj->IsA(UFloatProperty::StaticClass()))
        return (UFloatProperty*)Obj;
    return 0;
}
