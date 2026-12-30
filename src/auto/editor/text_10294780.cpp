
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class AZoneInfo : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" AZoneInfo* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(AZoneInfo::StaticClass()) ? (AZoneInfo*)Src : 0;
}
