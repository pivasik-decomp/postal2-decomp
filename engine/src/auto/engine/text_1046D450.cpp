class UClass;
extern "C" UClass* D_10778D38;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1046D450(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10778D38)) ? Src : 0;
}
