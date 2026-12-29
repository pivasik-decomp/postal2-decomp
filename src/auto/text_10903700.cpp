
class UClass;
class AActor {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
struct W10903700 {
    void Init(UClass* C);
    W10903700();
};
W10903700::W10903700() {
    Init(AActor::StaticClass());
}
