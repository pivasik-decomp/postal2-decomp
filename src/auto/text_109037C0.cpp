
class UClass;
class UPackage {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
struct W109037C0 {
    void Init(UClass* C);
    W109037C0();
};
W109037C0::W109037C0() {
    Init(UPackage::StaticClass());
}
