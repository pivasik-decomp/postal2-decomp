class UClass;
extern "C" UClass* D_10778328;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1046D420(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_10778328)) ? Src : 0;
}
