class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UParticleMaterial : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UParticleMaterial* __cdecl func_10020F30(UObject* Src) {
    return Src && Src->IsA(UParticleMaterial::StaticClass()) ? (UParticleMaterial*)Src : 0;
}
