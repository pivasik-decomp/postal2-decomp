class UClass;
extern "C" UClass* D_10939CE0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104DC0A0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10939CE0)) ? Src : 0;
}
