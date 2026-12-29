class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UTerrainMaterial : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UTerrainMaterial* __cdecl func_10020F60(UObject* Src) {
    return Src && Src->IsA(UTerrainMaterial::StaticClass()) ? (UTerrainMaterial*)Src : 0;
}
