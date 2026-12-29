class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
class UTexture : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
extern "C" UTexture* __cdecl func_1024C130(UObject* obj) {
    return (obj && obj->IsA(UTexture::StaticClass())) ? (UTexture*)obj : 0;
}
