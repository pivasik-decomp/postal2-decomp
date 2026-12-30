class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1019D2F8;
extern "C" void func_101894E0() {
    D_1019D2F8.~UClass();
}
