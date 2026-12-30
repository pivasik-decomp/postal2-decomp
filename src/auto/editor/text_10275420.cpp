
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UFunction : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UFunction* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UFunction::StaticClass()) ? (UFunction*)Src : 0;
}
