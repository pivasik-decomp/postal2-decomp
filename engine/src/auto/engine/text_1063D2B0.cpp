class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BA908;
extern "C" void __cdecl dtor_1063D2B0() {
    D_107BA908.UClass::~UClass();
}
