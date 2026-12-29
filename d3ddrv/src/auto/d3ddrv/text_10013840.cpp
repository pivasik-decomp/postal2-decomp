class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UColorModifier : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
extern "C" UColorModifier* __cdecl func_10013840(UObject* Src) {
    return Src && Src->IsA(UColorModifier::StaticClass()) ? (UColorModifier*)Src : 0;
}
