class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UStruct : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UStruct* __cdecl func_102754E0(UObject* obj) {
    return (obj && obj->IsA(UStruct::StaticClass())) ? (UStruct*)obj : 0;
}
