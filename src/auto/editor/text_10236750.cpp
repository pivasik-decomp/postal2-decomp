
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class ATerrainInfo : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" ATerrainInfo* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(ATerrainInfo::StaticClass()) ? (ATerrainInfo*)Src : 0;
}
