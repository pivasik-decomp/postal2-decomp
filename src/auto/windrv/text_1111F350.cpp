class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1115B498;
extern "C" void func_1111F350() {
    D_1115B498.~UClass();
}
