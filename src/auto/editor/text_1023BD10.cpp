
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UObjectProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UObjectProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UObjectProperty::StaticClass()) ? (UObjectProperty*)Src : 0;
}
