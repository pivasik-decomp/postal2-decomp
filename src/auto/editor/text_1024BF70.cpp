
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class AKActor : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" AKActor* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(AKActor::StaticClass()) ? (AKActor*)Src : 0;
}
