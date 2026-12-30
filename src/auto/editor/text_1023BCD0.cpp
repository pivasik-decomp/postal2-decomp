
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UMaterial : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UMaterial* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UMaterial::StaticClass()) ? (UMaterial*)Src : 0;
}
