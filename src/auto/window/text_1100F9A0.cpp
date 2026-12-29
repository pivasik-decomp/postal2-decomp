class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UBoolProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UBoolProperty* __cdecl func_1100F9A0(UObject* obj) {
    return (obj && obj->IsA(UBoolProperty::StaticClass())) ? (UBoolProperty*)obj : 0;
}
