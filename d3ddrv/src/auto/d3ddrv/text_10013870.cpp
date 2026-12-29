class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UCombiner : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
extern "C" UCombiner* __cdecl func_10013870(UObject* Src) {
    return Src && Src->IsA(UCombiner::StaticClass()) ? (UCombiner*)Src : 0;
}
