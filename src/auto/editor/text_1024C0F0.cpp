class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UStaticMesh : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UStaticMesh* __cdecl func_1024C0F0(UObject* obj) {
    return (obj && obj->IsA(UStaticMesh::StaticClass())) ? (UStaticMesh*)obj : 0;
}
