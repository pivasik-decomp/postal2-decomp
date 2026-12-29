class UClass;
extern "C" UClass* D_107764F8;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104797A0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107764F8)) ? Src : 0;
}
