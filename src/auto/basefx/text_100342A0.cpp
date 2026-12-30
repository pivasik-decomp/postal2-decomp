class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_100423B8;
extern "C" void func_100342A0() {
    D_100423B8.~UClass();
}
