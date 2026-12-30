
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class ULodMesh : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" ULodMesh* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(ULodMesh::StaticClass()) ? (ULodMesh*)Src : 0;
}
