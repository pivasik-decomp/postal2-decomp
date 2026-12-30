class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E2748;
extern "C" void __cdecl dtor_1063D6C0() {
    D_107E2748.UClass::~UClass();
}
