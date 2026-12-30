class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D3598;
extern "C" void __cdecl dtor_1063D3E0() {
    D_107D3598.UClass::~UClass();
}
