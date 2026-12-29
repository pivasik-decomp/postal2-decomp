class UClass;
extern "C" UClass* D_107C5E28;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104DC0D0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107C5E28)) ? Src : 0;
}
