
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class AFluidSurfaceInfo : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" AFluidSurfaceInfo* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(AFluidSurfaceInfo::StaticClass()) ? (AFluidSurfaceInfo*)Src : 0;
}
