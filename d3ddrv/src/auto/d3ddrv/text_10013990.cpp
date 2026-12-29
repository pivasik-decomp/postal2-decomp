class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UTexModifier : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UTexModifier* __cdecl func_10013990(UObject* Src) {
    return Src && Src->IsA(UTexModifier::StaticClass()) ? (UTexModifier*)Src : 0;
}
