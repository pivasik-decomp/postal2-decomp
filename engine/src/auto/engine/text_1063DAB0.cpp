class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10938CC0;
extern "C" void __cdecl dtor_1063DAB0() {
    D_10938CC0.UClass::~UClass();
}
