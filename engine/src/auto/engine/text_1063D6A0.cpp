class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E3158;
extern "C" void __cdecl dtor_1063D6A0() {
    D_107E3158.UClass::~UClass();
}
