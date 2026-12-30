
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class AStaticMeshActor : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" AStaticMeshActor* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(AStaticMeshActor::StaticClass()) ? (AStaticMeshActor*)Src : 0;
}
