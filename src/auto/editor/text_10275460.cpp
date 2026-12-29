class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UProperty : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UProperty* __cdecl func_10275460(UObject* obj) {
    return (obj && obj->IsA(UProperty::StaticClass())) ? (UProperty*)obj : 0;
}
