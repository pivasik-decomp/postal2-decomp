class UClass;
extern "C" UClass* D_107BD650;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10505000(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107BD650)) ? Src : 0;
}
