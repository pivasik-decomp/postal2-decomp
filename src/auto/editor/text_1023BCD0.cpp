class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UMaterial : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UMaterial* __cdecl func_1023BCD0(UObject* obj) {
    return (obj && obj->IsA(UMaterial::StaticClass())) ? (UMaterial*)obj : 0;
}
