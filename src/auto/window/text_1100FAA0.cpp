
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UIntProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UIntProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UIntProperty::StaticClass()) ? (UIntProperty*)Src : 0;
}
