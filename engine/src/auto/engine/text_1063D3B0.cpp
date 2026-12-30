class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D2C78;
extern "C" void __cdecl dtor_1063D3B0() {
    D_107D2C78.UClass::~UClass();
}
