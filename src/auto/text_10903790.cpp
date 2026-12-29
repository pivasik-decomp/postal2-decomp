
class UClass;
class UModifier {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
struct W10903790 {
    void Init(UClass* C);
    W10903790();
};
W10903790::W10903790() {
    Init(UModifier::StaticClass());
}
