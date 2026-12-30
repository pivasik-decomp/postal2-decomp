
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UProperty::StaticClass()) ? (UProperty*)Src : 0;
}
