class UClass;
extern "C" UClass* D_107B6288;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_105445E0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107B6288)) ? Src : 0;
}
