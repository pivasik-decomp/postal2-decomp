
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UFloatProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UFloatProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UFloatProperty::StaticClass()) ? (UFloatProperty*)Src : 0;
}
