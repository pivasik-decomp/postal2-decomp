class UClass;
extern "C" UClass* D_107B71B0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104DC040(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107B71B0)) ? Src : 0;
}
