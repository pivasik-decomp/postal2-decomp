
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UStructProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UStructProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UStructProperty::StaticClass()) ? (UStructProperty*)Src : 0;
}
