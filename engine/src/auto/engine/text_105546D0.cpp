class UClass;
extern "C" UClass* D_107B7BC0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_105546D0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107B7BC0)) ? Src : 0;
}
