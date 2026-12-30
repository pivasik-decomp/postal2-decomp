class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E4070;
extern "C" void __cdecl dtor_1063D5F0() {
    D_107E4070.UClass::~UClass();
}
