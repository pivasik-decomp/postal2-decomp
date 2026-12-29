/* Batch 232 - Cast IsA helper (38 B) */
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass D_107D8610;
extern "C" UObject* __cdecl func_104B8A10(UObject* Src) {
    return (Src && Src->IsA(&D_107D8610)) ? Src : 0;
}
