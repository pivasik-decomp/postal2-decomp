class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D8610;
extern "C" void __cdecl dtor_1063D4A0() {
    D_107D8610.UClass::~UClass();
}
