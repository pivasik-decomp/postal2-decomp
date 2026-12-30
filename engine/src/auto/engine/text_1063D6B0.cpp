class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E1328;
extern "C" void __cdecl dtor_1063D6B0() {
    D_107E1328.UClass::~UClass();
}
