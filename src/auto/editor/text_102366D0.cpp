
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class AActor : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" AActor* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(AActor::StaticClass()) ? (AActor*)Src : 0;
}
