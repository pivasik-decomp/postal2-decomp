class UClass;
extern "C" UClass* D_1093B828;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104E4700(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_1093B828)) ? Src : 0;
}
