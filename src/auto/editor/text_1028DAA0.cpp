class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class AMover : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" AMover* __cdecl func_1028DAA0(UObject* obj) {
    return (obj && obj->IsA(AMover::StaticClass())) ? (AMover*)obj : 0;
}
