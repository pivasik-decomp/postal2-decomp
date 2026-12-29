class UClass;
extern "C" UClass* D_1092F8A8;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104F1E10(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_1092F8A8)) ? Src : 0;
}
