class UClass;
extern "C" UClass* D_107BA908;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10554700(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107BA908)) ? Src : 0;
}
