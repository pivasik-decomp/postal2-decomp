class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UByteProperty : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UByteProperty* __cdecl func_10275360(UObject* obj) {
    return (obj && obj->IsA(UByteProperty::StaticClass())) ? (UByteProperty*)obj : 0;
}
