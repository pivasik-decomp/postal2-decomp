class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UConstantMaterial : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
extern "C" UConstantMaterial* __cdecl func_100138A0(UObject* Src) {
    return Src && Src->IsA(UConstantMaterial::StaticClass()) ? (UConstantMaterial*)Src : 0;
}
