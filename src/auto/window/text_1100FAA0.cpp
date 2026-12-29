class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UIntProperty : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UIntProperty* __cdecl func_1100FAA0(UObject* obj) {
    return (obj && obj->IsA(UIntProperty::StaticClass())) ? (UIntProperty*)obj : 0;
}
