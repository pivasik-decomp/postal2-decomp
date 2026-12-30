class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UFunction : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UFunction* __cdecl func_1055EFD0(UObject* Obj) {
    if (Obj && Obj->IsA(UFunction::StaticClass()))
        return (UFunction*)Obj;
    return 0;
}
