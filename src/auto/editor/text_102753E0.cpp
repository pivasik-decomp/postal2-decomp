
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UDelegateProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UDelegateProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UDelegateProperty::StaticClass()) ? (UDelegateProperty*)Src : 0;
}
