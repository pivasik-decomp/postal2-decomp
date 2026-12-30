class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E2240;
extern "C" void __cdecl dtor_1063D6E0() {
    D_107E2240.UClass::~UClass();
}
