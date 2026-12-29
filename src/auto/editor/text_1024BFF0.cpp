class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class AStaticMeshActor : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" AStaticMeshActor* __cdecl func_1024BFF0(UObject* obj) {
    return (obj && obj->IsA(AStaticMeshActor::StaticClass())) ? (AStaticMeshActor*)obj : 0;
}
