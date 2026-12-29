class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UShader : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UShader* __cdecl func_10013960(UObject* Src) {
    return Src && Src->IsA(UShader::StaticClass()) ? (UShader*)Src : 0;
}
