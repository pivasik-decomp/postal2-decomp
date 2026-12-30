
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UClassProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UClassProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UClassProperty::StaticClass()) ? (UClassProperty*)Src : 0;
}
