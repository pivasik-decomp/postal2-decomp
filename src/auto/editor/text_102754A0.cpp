class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UState : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UState* __cdecl func_102754A0(UObject* obj) {
    return (obj && obj->IsA(UState::StaticClass())) ? (UState*)obj : 0;
}
