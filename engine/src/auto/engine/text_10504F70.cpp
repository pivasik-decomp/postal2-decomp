class UClass;
extern "C" UClass* D_107C6D40;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10504F70(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107C6D40)) ? Src : 0;
}
