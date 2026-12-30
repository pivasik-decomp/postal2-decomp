class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D2268;
extern "C" void __cdecl dtor_1063D3A0() {
    D_107D2268.UClass::~UClass();
}
