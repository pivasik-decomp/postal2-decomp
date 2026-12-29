class UClass;
extern "C" UClass* D_1092FDB0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104F1E40(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_1092FDB0)) ? Src : 0;
}
