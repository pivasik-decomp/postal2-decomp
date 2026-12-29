class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UModifier : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
extern "C" UModifier* __cdecl func_10013900(UObject* Src) {
    return Src && Src->IsA(UModifier::StaticClass()) ? (UModifier*)Src : 0;
}
