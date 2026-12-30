class FString {
public:
    char Data[12];
    __declspec(dllimport) FString();
};
extern "C" FString D_10751334;
extern "C" void func_1074B070();
extern "C" int func_107472DD(void (*fn)());
extern "C" void func_10741640() {
    D_10751334.FString::FString();
    func_107472DD(func_1074B070);
}
