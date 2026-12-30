class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10751340;
extern "C" void func_1074AFA0() {
    D_10751340.~UClass();
}
