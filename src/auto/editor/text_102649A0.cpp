class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UModel : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UModel* __cdecl func_102649A0(UObject* obj) {
    return (obj && obj->IsA(UModel::StaticClass())) ? (UModel*)obj : 0;
}
