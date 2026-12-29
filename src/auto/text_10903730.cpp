
class UClass;
class UCombiner {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
struct W10903730 {
    void Init(UClass* C);
    W10903730();
};
W10903730::W10903730() {
    Init(UCombiner::StaticClass());
}
