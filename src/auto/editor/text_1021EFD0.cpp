class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class ABrush : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" ABrush* __cdecl func_1021EFD0(UObject* obj) {
    return (obj && obj->IsA(ABrush::StaticClass())) ? (ABrush*)obj : 0;
}
