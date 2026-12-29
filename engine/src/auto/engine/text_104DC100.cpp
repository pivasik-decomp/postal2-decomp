class UClass;
extern "C" UClass* D_10940E90;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104DC100(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10940E90)) ? Src : 0;
}
