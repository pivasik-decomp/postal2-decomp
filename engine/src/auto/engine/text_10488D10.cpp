class UClass;
extern "C" UClass* D_107D1758;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10488D10(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107D1758)) ? Src : 0;
}
