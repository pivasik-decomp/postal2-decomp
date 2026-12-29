class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UObjectProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UObjectProperty* __cdecl func_1100FAE0(UObject* obj) {
    return (obj && obj->IsA(UObjectProperty::StaticClass())) ? (UObjectProperty*)obj : 0;
}
