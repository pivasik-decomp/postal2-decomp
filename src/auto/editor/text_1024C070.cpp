
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UAnimNotify_Script : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UAnimNotify_Script* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UAnimNotify_Script::StaticClass()) ? (UAnimNotify_Script*)Src : 0;
}
