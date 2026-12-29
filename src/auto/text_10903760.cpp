
class UClass;
class UEngine {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
struct W10903760 {
    void Init(UClass* C);
    W10903760();
};
W10903760::W10903760() {
    Init(UEngine::StaticClass());
}
