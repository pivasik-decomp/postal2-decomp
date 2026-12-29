class UClass;
extern "C" UClass* D_10775AE8;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1046D3C0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10775AE8)) ? Src : 0;
}
