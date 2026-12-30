class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E1D38;
extern "C" void __cdecl dtor_1063D6F0() {
    D_107E1D38.UClass::~UClass();
}
