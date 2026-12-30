
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UStruct : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UStruct* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UStruct::StaticClass()) ? (UStruct*)Src : 0;
}
