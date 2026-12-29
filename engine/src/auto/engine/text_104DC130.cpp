class UClass;
extern "C" UClass* D_107D46D0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_104DC130(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107D46D0)) ? Src : 0;
}
