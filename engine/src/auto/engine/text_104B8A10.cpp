class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
extern UClass D_107D8610;
extern "C" UObject* func_104B8A10(UObject* Src) {
    return (Src && Src->IsA(&D_107D8610)) ? Src : 0;
}
