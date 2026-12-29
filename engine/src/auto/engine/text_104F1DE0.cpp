class UClass;
extern "C" UClass* D_1092E990;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104F1DE0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_1092E990)) ? Src : 0;
}
