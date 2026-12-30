class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
extern UClass D_1091B330;
extern "C" UObject* func_104AAB70(UObject* Src) {
    return (Src && Src->IsA(&D_1091B330)) ? Src : 0;
}
