class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class AKActor : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" AKActor* __cdecl func_1024BF70(UObject* obj) {
    return (obj && obj->IsA(AKActor::StaticClass())) ? (AKActor*)obj : 0;
}
