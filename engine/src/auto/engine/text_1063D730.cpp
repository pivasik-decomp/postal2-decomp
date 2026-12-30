class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E73C0;
extern "C" void __cdecl dtor_1063D730() {
    D_107E73C0.UClass::~UClass();
}
