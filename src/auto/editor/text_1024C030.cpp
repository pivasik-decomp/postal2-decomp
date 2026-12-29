class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class ATeleporter : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" ATeleporter* __cdecl func_1024C030(UObject* obj) {
    return (obj && obj->IsA(ATeleporter::StaticClass())) ? (ATeleporter*)obj : 0;
}
