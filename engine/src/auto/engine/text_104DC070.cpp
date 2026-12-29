class UClass;
extern "C" UClass* D_107C6330;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104DC070(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107C6330)) ? Src : 0;
}
