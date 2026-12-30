class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10389180;
extern "C" void func_1037E500() {
    D_10389180.~UClass();
}
