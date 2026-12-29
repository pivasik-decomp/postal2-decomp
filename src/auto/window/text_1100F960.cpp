class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UArrayProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UArrayProperty* __cdecl func_1100F960(UObject* obj) {
    return (obj && obj->IsA(UArrayProperty::StaticClass())) ? (UArrayProperty*)obj : 0;
}
