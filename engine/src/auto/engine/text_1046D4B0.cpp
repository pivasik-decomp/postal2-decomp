class UClass;
extern "C" UClass* D_10935360;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1046D4B0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10935360)) ? Src : 0;
}
