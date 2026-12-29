class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UMaterial : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UMaterial* __cdecl func_10020F00(UObject* Src) {
    return Src && Src->IsA(UMaterial::StaticClass()) ? (UMaterial*)Src : 0;
}
