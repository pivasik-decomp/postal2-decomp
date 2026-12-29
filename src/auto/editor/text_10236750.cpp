class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class ATerrainInfo : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" ATerrainInfo* __cdecl func_10236750(UObject* obj) {
    return (obj && obj->IsA(ATerrainInfo::StaticClass())) ? (ATerrainInfo*)obj : 0;
}
