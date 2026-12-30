
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UPackage : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UPackage* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UPackage::StaticClass()) ? (UPackage*)Src : 0;
}
