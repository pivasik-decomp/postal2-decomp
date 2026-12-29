
class UClass;
class UShader {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
struct W109037F0 {
    void Init(UClass* C);
    W109037F0();
};
W109037F0::W109037F0() {
    Init(UShader::StaticClass());
}
