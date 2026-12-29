class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UClassProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UClassProperty* __cdecl func_1100FA20(UObject* obj) {
    return (obj && obj->IsA(UClassProperty::StaticClass())) ? (UClassProperty*)obj : 0;
}
