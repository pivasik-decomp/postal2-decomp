
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UBoolProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UBoolProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UBoolProperty::StaticClass()) ? (UBoolProperty*)Src : 0;
}
