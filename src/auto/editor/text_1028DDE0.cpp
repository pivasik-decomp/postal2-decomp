class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class ULodMesh : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" ULodMesh* __cdecl func_1028DDE0(UObject* obj) {
    return (obj && obj->IsA(ULodMesh::StaticClass())) ? (ULodMesh*)obj : 0;
}
