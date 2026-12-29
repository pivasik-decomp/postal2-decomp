class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UBitmapMaterial : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
extern "C" UBitmapMaterial* __cdecl func_10013810(UObject* Src) {
    return Src && Src->IsA(UBitmapMaterial::StaticClass()) ? (UBitmapMaterial*)Src : 0;
}
