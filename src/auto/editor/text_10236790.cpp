
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UStrProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UStrProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UStrProperty::StaticClass()) ? (UStrProperty*)Src : 0;
}
