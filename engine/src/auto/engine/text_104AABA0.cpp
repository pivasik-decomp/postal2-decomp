/* Batch 232 - Cast IsA helper (38 B) */
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass D_107B8AD8;
extern "C" UObject* __cdecl func_104AABA0(UObject* Src) {
    return (Src && Src->IsA(&D_107B8AD8)) ? Src : 0;
}
