class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UStructProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UStructProperty* __cdecl func_1100FB20(UObject* obj) {
    return (obj && obj->IsA(UStructProperty::StaticClass())) ? (UStructProperty*)obj : 0;
}
