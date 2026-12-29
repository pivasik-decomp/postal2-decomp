class UClass;
extern "C" UClass* D_107B9EF8;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1051F770(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107B9EF8)) ? Src : 0;
}
