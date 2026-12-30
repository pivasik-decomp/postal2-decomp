
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UModel : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UModel* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UModel::StaticClass()) ? (UModel*)Src : 0;
}
