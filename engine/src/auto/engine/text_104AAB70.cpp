/* Batch 232 - Cast IsA helper (38 B) */
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass D_1091B330;
extern "C" UObject* __cdecl func_104AAB70(UObject* Src) {
    return (Src && Src->IsA(&D_1091B330)) ? Src : 0;
}
