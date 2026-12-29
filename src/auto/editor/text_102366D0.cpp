class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class AActor : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" AActor* __cdecl func_102366D0(UObject* obj) {
    return (obj && obj->IsA(AActor::StaticClass())) ? (AActor*)obj : 0;
}
