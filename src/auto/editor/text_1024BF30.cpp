class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class AFluidSurfaceInfo : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" AFluidSurfaceInfo* __cdecl func_1024BF30(UObject* obj) {
    return (obj && obj->IsA(AFluidSurfaceInfo::StaticClass())) ? (AFluidSurfaceInfo*)obj : 0;
}
