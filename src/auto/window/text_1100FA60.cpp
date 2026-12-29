class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UFloatProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UFloatProperty* __cdecl func_1100FA60(UObject* obj) {
    return (obj && obj->IsA(UFloatProperty::StaticClass())) ? (UFloatProperty*)obj : 0;
}
