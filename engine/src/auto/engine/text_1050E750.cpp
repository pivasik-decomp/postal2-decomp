class UClass;
extern "C" UClass* D_107C4500;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1050E750(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107C4500)) ? Src : 0;
}
