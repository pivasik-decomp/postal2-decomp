class UClass;
extern "C" UClass* D_107DCFC0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10538FF0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107DCFC0)) ? Src : 0;
}
