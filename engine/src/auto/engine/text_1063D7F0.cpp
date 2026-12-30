class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091CB60;
extern "C" void __cdecl dtor_1063D7F0() {
    D_1091CB60.UClass::~UClass();
}
