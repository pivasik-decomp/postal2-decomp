
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UStaticMesh : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UStaticMesh* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UStaticMesh::StaticClass()) ? (UStaticMesh*)Src : 0;
}
