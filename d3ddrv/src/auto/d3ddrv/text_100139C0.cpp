class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UTexture : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UTexture* __cdecl func_100139C0(UObject* Src) {
    return Src && Src->IsA(UTexture::StaticClass()) ? (UTexture*)Src : 0;
}
