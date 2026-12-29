class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UDelegateProperty : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UDelegateProperty* __cdecl func_102753E0(UObject* obj) {
    return (obj && obj->IsA(UDelegateProperty::StaticClass())) ? (UDelegateProperty*)obj : 0;
}
