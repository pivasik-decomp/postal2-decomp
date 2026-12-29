class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class ACamera : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" ACamera* __cdecl func_10236710(UObject* obj) {
    return (obj && obj->IsA(ACamera::StaticClass())) ? (ACamera*)obj : 0;
}
