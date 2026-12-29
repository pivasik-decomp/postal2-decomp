class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UStrProperty : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UStrProperty* __cdecl func_10236790(UObject* obj) {
    return (obj && obj->IsA(UStrProperty::StaticClass())) ? (UStrProperty*)obj : 0;
}
