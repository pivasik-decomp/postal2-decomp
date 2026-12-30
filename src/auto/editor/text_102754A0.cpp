
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UState : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UState* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UState::StaticClass()) ? (UState*)Src : 0;
}
