class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1115BAE8;
extern "C" void func_1111F360() {
    D_1115BAE8.~UClass();
}
