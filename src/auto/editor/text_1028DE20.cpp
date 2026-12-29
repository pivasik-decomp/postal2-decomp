class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class USkeletalMesh : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" USkeletalMesh* __cdecl func_1028DE20(UObject* obj) {
    return (obj && obj->IsA(USkeletalMesh::StaticClass())) ? (USkeletalMesh*)obj : 0;
}
