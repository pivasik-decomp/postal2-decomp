
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UByteProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UByteProperty* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UByteProperty::StaticClass()) ? (UByteProperty*)Src : 0;
}
