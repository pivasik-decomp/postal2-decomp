class UClass;
extern "C" UClass* D_10778830;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10479800(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10778830)) ? Src : 0;
}
