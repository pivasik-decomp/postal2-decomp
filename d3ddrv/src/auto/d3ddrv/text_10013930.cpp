class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UOpacityModifier : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UOpacityModifier* __cdecl func_10013930(UObject* Src) {
    return Src && Src->IsA(UOpacityModifier::StaticClass()) ? (UOpacityModifier*)Src : 0;
}
