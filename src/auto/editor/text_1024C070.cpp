class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UAnimNotify_Script : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UAnimNotify_Script* __cdecl func_1024C070(UObject* obj) {
    return (obj && obj->IsA(UAnimNotify_Script::StaticClass())) ? (UAnimNotify_Script*)obj : 0;
}
