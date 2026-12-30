
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class APlayerStart : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" APlayerStart* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(APlayerStart::StaticClass()) ? (APlayerStart*)Src : 0;
}
