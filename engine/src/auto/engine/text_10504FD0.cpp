class UClass;
extern "C" UClass* D_107BAE10;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10504FD0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107BAE10)) ? Src : 0;
}
