
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
class UTexture : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UTexture* __cdecl cast_fn(UObject* Src) {
    return Src && Src->IsA(UTexture::StaticClass()) ? (UTexture*)Src : 0;
}
