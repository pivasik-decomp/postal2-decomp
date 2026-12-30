class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
extern UClass D_107B8AD8;
extern "C" UObject* func_104AABA0(UObject* Src) {
    return (Src && Src->IsA(&D_107B8AD8)) ? Src : 0;
}
