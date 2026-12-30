class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D2770;
extern "C" void __cdecl dtor_1063D3C0() {
    D_107D2770.UClass::~UClass();
}
