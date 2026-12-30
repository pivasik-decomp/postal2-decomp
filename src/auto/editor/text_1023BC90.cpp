
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class ALevelInfo : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" ALevelInfo* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(ALevelInfo::StaticClass()) ? (ALevelInfo*)Src : 0;
}
