class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10751850;
extern "C" void func_1074AF90() {
    D_10751850.~UClass();
}
