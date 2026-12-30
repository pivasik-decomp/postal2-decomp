class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E2C50;
extern "C" void __cdecl dtor_1063D690() {
    D_107E2C50.UClass::~UClass();
}
