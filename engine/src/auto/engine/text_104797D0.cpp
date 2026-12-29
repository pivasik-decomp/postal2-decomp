class UClass;
extern "C" UClass* D_1091D770;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104797D0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_1091D770)) ? Src : 0;
}
