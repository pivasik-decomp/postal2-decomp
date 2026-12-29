class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UFunction : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UFunction* __cdecl func_10275420(UObject* obj) {
    return (obj && obj->IsA(UFunction::StaticClass())) ? (UFunction*)obj : 0;
}
