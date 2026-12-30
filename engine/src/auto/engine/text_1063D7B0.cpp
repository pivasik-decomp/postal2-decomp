class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091B330;
extern "C" void __cdecl dtor_1063D7B0() {
    D_1091B330.UClass::~UClass();
}
