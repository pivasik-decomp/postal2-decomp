
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class USkeletalMesh : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" USkeletalMesh* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(USkeletalMesh::StaticClass()) ? (USkeletalMesh*)Src : 0;
}
