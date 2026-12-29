class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UPackage : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UPackage* __cdecl func_1024C0B0(UObject* obj) {
    return (obj && obj->IsA(UPackage::StaticClass())) ? (UPackage*)obj : 0;
}
