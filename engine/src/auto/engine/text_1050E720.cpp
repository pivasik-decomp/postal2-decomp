class UClass;
extern "C" UClass* D_107BC738;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_1050E720(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_107BC738)) ? Src : 0;
}
