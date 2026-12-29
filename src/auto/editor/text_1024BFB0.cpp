class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class APlayerStart : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" APlayerStart* __cdecl func_1024BFB0(UObject* obj) {
    return (obj && obj->IsA(APlayerStart::StaticClass())) ? (APlayerStart*)obj : 0;
}
