class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D1D60;
extern "C" void __cdecl dtor_1063D3D0() {
    D_107D1D60.UClass::~UClass();
}
