class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10388768;
extern "C" void func_1037E4E0() {
    D_10388768.~UClass();
}
