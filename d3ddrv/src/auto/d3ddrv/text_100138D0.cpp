class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UFinalBlend : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
extern "C" UFinalBlend* __cdecl func_100138D0(UObject* Src) {
    return Src && Src->IsA(UFinalBlend::StaticClass()) ? (UFinalBlend*)Src : 0;
}
