class UClass;
extern "C" UClass* D_10779748;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1046D3F0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10779748)) ? Src : 0;
}
