class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10775AE8;
extern "C" void __cdecl dtor_1063CDF0() {
    D_10775AE8.UClass::~UClass();
}
