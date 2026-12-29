class UClass;
extern "C" UClass* D_107BEA70;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10504FA0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107BEA70)) ? Src : 0;
}
