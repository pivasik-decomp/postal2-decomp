class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UClass : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UClass* __cdecl func_1021CA50(UObject* obj) {
    return (obj && obj->IsA(UClass::StaticClass())) ? (UClass*)obj : 0;
}
