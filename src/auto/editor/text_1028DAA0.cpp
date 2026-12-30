
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class AMover : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" AMover* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(AMover::StaticClass()) ? (AMover*)Src : 0;
}
