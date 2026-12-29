class UClass;
extern "C" UClass* D_107C12B0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1050E780(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107C12B0)) ? Src : 0;
}
