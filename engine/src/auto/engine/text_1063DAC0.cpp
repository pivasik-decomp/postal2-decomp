class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10939CE0;
extern "C" void __cdecl dtor_1063DAC0() {
    D_10939CE0.UClass::~UClass();
}
