class UClass;
extern "C" UClass* D_107C4F10;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104F4CC0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107C4F10)) ? Src : 0;
}
