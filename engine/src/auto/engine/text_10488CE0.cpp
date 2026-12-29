class UClass;
extern "C" UClass* D_1091CB60;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UObject* __cdecl func_10488CE0(UObject* Src) {
    return (Src && Src->IsA((UClass*)&D_1091CB60)) ? Src : 0;
}
