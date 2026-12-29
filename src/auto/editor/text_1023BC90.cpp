class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class ALevelInfo : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" ALevelInfo* __cdecl func_1023BC90(UObject* obj) {
    return (obj && obj->IsA(ALevelInfo::StaticClass())) ? (ALevelInfo*)obj : 0;
}
