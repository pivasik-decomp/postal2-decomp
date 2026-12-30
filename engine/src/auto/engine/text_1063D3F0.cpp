class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D3BB0;
extern "C" void __cdecl dtor_1063D3F0() {
    D_107D3BB0.UClass::~UClass();
}
