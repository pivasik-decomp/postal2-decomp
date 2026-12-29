class UClass;
extern "C" UClass* D_107B94E8;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1050E7B0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107B94E8)) ? Src : 0;
}
