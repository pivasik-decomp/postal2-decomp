
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UArrayProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UArrayProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UArrayProperty::StaticClass()) ? (UArrayProperty*)Src : 0;
}
