class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class AZoneInfo : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" AZoneInfo* __cdecl func_10294780(UObject* obj) {
    return (obj && obj->IsA(AZoneInfo::StaticClass())) ? (AZoneInfo*)obj : 0;
}
